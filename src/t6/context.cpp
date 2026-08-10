// Copyright 2023 xensik. All rights reserved.
//
// Use of this source code is governed by a GNU GPLv3 license
// that can be found in the LICENSE file.

#include "stdinc.hpp"
#include "t6.hpp"

namespace xsk::arc::t6
{

context::context(bool big_endian)
{
    // The opcode table is shared across every platform BO2 shipped on; only
    // byte order differs, so the flag just switches the reader/writer.
    assembler_.set_endian(big_endian);
    disassembler_.set_endian(big_endian);
}

void context::init(build mode, read_cb_type callback)
{
    compiler_.mode(mode);
    resolver::init(callback);
}

void context::cleanup()
{
    resolver::cleanup();
}

} // namespace xsk::arc::t6
