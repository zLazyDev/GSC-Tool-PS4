#pragma once
#include "stdinc.hpp"
#include "gsc/context.hpp"

namespace xsk::gsc::iw5_xb
{
    //IW5 XB 1.8.388110
    constexpr usize code_count = 153;
    constexpr usize func_count = 455;
    constexpr usize meth_count = 779;
    constexpr usize token_count = 14896;
    constexpr u32 max_string_id = 33386;
    
    class context : public gsc::context
    {
    public:
        context();
    };
}