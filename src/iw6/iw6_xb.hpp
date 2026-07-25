#pragma once
#include "stdinc.hpp"
#include "gsc/context.hpp"
namespace xsk::gsc::iw6_xb
{
    constexpr usize code_count = 153;
    constexpr usize func_count = 605;
    constexpr usize meth_count = 1071;
    constexpr usize token_count = 38304;
    constexpr u32 max_string_id = 38305;

    class context : public gsc::context
    {
    public:
        context();
    };
}