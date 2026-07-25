#pragma once
#include "stdinc.hpp"
#include "gsc/context.hpp"

namespace xsk::gsc::iw5_ps
{
    constexpr usize code_count = 153;
    constexpr usize func_count = 455;
    constexpr usize meth_count = 777;
    constexpr usize token_count = 14222;
    constexpr u32 max_string_id = 33360;
    
    class context : public gsc::context
    {
    public:
        context();
    };
}