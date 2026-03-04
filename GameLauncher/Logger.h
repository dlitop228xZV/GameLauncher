#pragma once
#include <iostream>
#include <string>
#include <format>

class Message
{
public:
    enum class Type { LOG, ERROR, INFO, WARNING };

    static void Print(Type type, std::string_view msg)
    {
#ifndef NDEBUG

        auto [color, name] = Style(type);

        std::cout << color
            << '[' << name << "] "
            << msg
            << "\033[0m\n";

#endif
    }

private:
    static constexpr std::pair<const char*, const char*> Style(Type type)
    {
        switch (type)
        {
        case Type::LOG:     return { "\033[37m", "LOG" };
        case Type::INFO:    return { "\033[32m", "INFO" };
        case Type::WARNING: return { "\033[33m", "WARNING" };
        case Type::ERROR:   return { "\033[31m", "ERROR" };
        }

        return { "\033[0m", "?" };
    }
};

#ifndef NDEBUG

#define LOG(fmt, ...)       Message::Print(Message::Type::LOG,      std::format(fmt __VA_OPT__(,) __VA_ARGS__))
#define INFO(fmt, ...)      Message::Print(Message::Type::INFO,     std::format(fmt __VA_OPT__(,) __VA_ARGS__))
#define WARNING(fmt, ...)   Message::Print(Message::Type::WARNING,  std::format(fmt __VA_OPT__(,) __VA_ARGS__))
#define ERROR(fmt, ...)     Message::Print(Message::Type::ERROR,    std::format(fmt __VA_OPT__(,) __VA_ARGS__))

#else

#define LOG(...)
#define INFO(...)
#define WARNING(...)
#define ERROR(...)

#endif