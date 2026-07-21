#include "preciseTime.h"
#include "memory"
#include "vector"

int main()
{
    using namespace Kimchaewon2593093;

    try
    {
        
        preciseTime time;
        std::cin >> time;
        
//     //std::cout << "-slicing problem\n";

//     preciseTime p(3,3,3);
//     p.print();

//     timeOfDay t(p);
//     t.print(); std::cout << '\n';

//     //std::cout << "-slicing problem defeated (pointer)\n";
//     preciseTime* pp{&p}; pp->print();
//     timeOfDay* pt{pp}; pt->print();

//     std::cout << "-slicing problem defeated (dynamic)\n";
//     timeOfDay* pd{ new preciseTime {5,5,5} };pd->print();
//     delete pd;

//     std::cout << "-slicing problem defeated (smart pointer)\n";
//     //auto u{std::make_unique<timeOfDay>(1,1)};
//     std::unique_ptr<timeOfDay> pu{ std::make_unique<preciseTime>(1,30,0) };
//     pu->print();

// // std::vector로도 테스트
// // timeOfDay 객체형 std::vector를 선언하고 첫번째에는 timeOfDay형, 
// // 두번째에는 preciseTime형을 넣어준 후 각각 print함수 호출
// // 포인터변수, 동적할당, 스마트포인터
//     std::cout << "std::vector로도 테스트\n";
//     std::vector<timeOfDay> vv;
//     vv.push_back(t); vv[0].print(); std::cout << '\n';
//     vv.push_back(p); vv[1].print(); std::cout << '\n';

//     std::cout << "-slicing problem defeated (pointer)\n";
//     std::vector<timeOfDay*> vp;
//     vp.push_back(pt); vp[0]->print();
//     vp.push_back(pp); vp[1]->print();
//     vp.push_back(pd); vp[2]->print();
//     delete pd;

//     std::vector<std::unique_ptr<timeOfDay>> vu;
//     vu.push_back(std::move(pu)); vu[0]->print();
    
    std::cout << time;
    }
    catch(timeException& e)
    {
        std::cerr << e.getMessage();
    }

   return 0;
}