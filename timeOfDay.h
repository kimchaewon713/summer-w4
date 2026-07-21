#pragma once
#include <iostream>
#include <iomanip>
#include "timeException.h"

namespace Kimchaewon2593093
{
    class timeOfDay
    { 
        int hour{};
        int minute{};

        void testHour()
        {
            if (hour < 0 || hour > 23)
            {
                throw timeException{"invalid hour\n"};
                // std::cout << "invalid hour\n";
                // std::exit(1);
            }
        }
        void testMinute()
        {
            if (minute < 0 || minute > 59)
            {
                throw timeException{"invalid minute\n"};
                // std::cout << "invalid minute\n";
                // std::exit(1);
            }
        }
    public:
        timeOfDay(int h = 0, int m = 0):hour{h}, minute{m}{testHour();testMinute();}
        virtual void input(std::istream& is = std::cin)
        {
            std::cout << "Enter hour (0~23): "; is >> hour; testHour();
            std::cout << "Enter minute (0~59): "; is >> minute; testMinute();
        }
        virtual ~timeOfDay(){}
        void setHour(int h) {hour = h; testHour();}
        void setMinute(int m) {minute = m; testMinute();}        
        virtual void print(std::ostream& os = std::cout) const 
        {
            os << std::setw(2) << std::setfill('0') << hour << ':';
            os << std::setw(2) << std::setfill('0') << minute;
            // if (hour <10) std::cout << "0";
            // std::cout << hour << ":";
            // if (minute < 10) std::cout << "0";
            // std::cout << minute;
        }
        // std::ostream -> std::cout (standard output)
        //              -> std::ofstream (+file)

        timeOfDay operator++()
        {
            ++minute; //0~59
            if (minute == 60) { minute = 0; ++hour;} //0~23
            if (hour == 24) { hour = 0; }
            return *this;
        }

        timeOfDay operator++(int)//this 이용
        {
            timeOfDay temp{*this};
            ++(*this);
            return temp;
        }
        timeOfDay& operator+=(int m)
        {
            minute += m; 
            if (minute >= 60) { hour += minute/60; minute %= 60; }
            if ( hour >= 24 ) { hour %= 24; }
            return *this;
        }
        friend std::istream& operator>>(std::istream& is, timeOfDay& t)
        {
            t.input(is);
            // std::cout << "Enter hour(0~23): "; is >> t.hour; t.testHour();
            // std::cout << "Enter minute(0~59): "; is >> t.minute; t.testMinute(); 
            return is;
        }
        //timeOfDay->preciseTime
        friend std::ostream& operator<<(std::ostream& os, const timeOfDay& t)
        {
            t.print(os);
            return os;
            
            // //std::cout (print()) --> os
            // //if (t.hour < 10) os << "0";
            // os.width(2);
            // os.fill('0');
            // os << t.hour << ":";
            // //if (t.minute < 10) os << "0"; 
            // // os.width(2);
            // // os.fill('0');
            // os << std::setw(2) << std::setfill('0') << t.minute; 
            
        } 
        int getHour() const {return hour;}
        int getMinute() const {return minute;}

        friend bool operator==(const timeOfDay& t1, const timeOfDay& t2)
        {
            return t1.hour == t2.hour && t1.minute == t2.minute;
        }
        friend timeOfDay operator+(const timeOfDay& t1, const timeOfDay& t2)
        {
            int minute1{t1.minute + t1.hour*60};
            int minute2{t2.minute + t2.hour*60};
            int totalMinute{minute1 + minute2};
            int newMinute{totalMinute % 60};
            int newHour{totalMinute / 60 };
            if (newHour > 24 ) newHour %= 24;
            return timeOfDay{newHour, newMinute};
        }
        // -멤버함수로 전위증가연산자, 후위증가연산자 정의
        // -프렌드함수로서 입력연산자 >>, 출력연산자 <<, 이항연산자 ==, 이항연산자 + 정의
        
    };
}
