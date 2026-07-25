#pragma once
#include "stdinc.hpp"
#include "gsc/context.hpp"
namespace xsk::gsc::iw6_ps
{
    constexpr usize code_count = 153;
    constexpr usize func_count = 591;
    constexpr usize meth_count = 1050;
    constexpr usize token_count = 36604;
    constexpr u32 max_string_id = 38305;

    class context : public gsc::context
    {
    public:
        context();
    };
}