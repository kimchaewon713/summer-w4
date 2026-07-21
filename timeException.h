#include <cstring>
#include <exception>

namespace Kimchaewon2593093
{
    class timeException : public std::exception
    {
        std::string message;
    public:
        timeException(const std::string& m = "no message yet")
            :message{m}{}
            const std::string& getMessage() const {return message;}
    };
    
}