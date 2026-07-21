#pragma once
#include "timeOfDay.h"

namespace Kimchaewon2593093
{
    class preciseTime : public timeOfDay
    {
        int second;
        void testSecond()
        {
            if (second > 59 || second < 0)
            {
                throw timeException{"invalid second\n"};
                // std::cout << "invalid second\n";
                // std::exit(1);
            }
        }
        // private 멤버 
        // -int형 second
        // -testSecond: second은 0~59가 아니면 프로그램 종료
        public:
        preciseTime(int h = 0, int m = 0, int s = 0)
            :timeOfDay{h,m}, second{s}
        {
            testSecond();
        }
        int getSecond() const {return second;}
        void setSecond(int s) {second = s;}
        
        friend std::ostream& operator<<(std::ostream& os, const preciseTime& p)
        {
            os << static_cast<const timeOfDay&>(p) << ':';
            os << std::setw(2) << std::setfill('0') << p.second;
            return os;
        }
        virtual void print(std::ostream& os = std::cout) const override
        {
            timeOfDay::print(os);//hour:minute
            os << ':';
            os << std::setw(2) << std::setfill('0') << second << std::endl;
        }
       virtual void input(std::istream& is = std::cin) override
       {
        timeOfDay::input(is);
        std::cout << "Enter second(0~59): "; is >> second; testSecond();
       }
    };
}