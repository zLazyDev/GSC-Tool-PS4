// Copyright 2023 xensik. All rights reserved.
//
// Use of this source code is governed by a GNU GPLv3 license
// that can be found in the LICENSE file.

#include "s1_ps.hpp"

namespace xsk::gsc::s1_ps
{

extern std::array<std::pair<u16, char const*>, func_count> const func_list
{{
    { 0x006D, "issubstr" },
    { 0x0046, "int" },
    { 0x0020, "gettime" },
    { 0x00F8, "newclienthudelem" },
    { 0x00F9, "newteamhudelem" },
    { 0x00F7, "newhudelem" },
    { 0x00C3, "tablelookup" },
    { 0x0071, "strtok" },
    { 0x00C7, "tablelookuprownum" },
    { 0x00C4, "tablelookupbyrow" },
    { 0x0169, "isai" },
    { 0x01AB, "precachedigitaldistortcodeassets" },
    { 0x0079, "precachestring" },
    { 0x00EF, "isalive" },
    { 0x0233, "isusinghdr" },
    { 0x013C, "visionsetnaked" },
    { 0x0059, "length" },
    { 0x0034, "physicstrace" },
    { 0x006B, "rotatevector" },
    { 0x0060, "vectornormalize" },
    { 0x0067, "anglestoforward" },
    { 0x005E, "vectordot" },
    { 0x0038, "getangledelta" },
    { 0x0037, "getmovedelta" },
    { 0x005C, "length2dsquared" },
    { 0x0066, "anglestoright" },
    { 0x0051, "clamp" },
    { 0x0012, "isdefined" },
    { 0x00C0, "getfirstarraykey" },
    { 0x00C1, "getnextarraykey" },
    { 0x00ED, "spawnstruct" },
    { 0x00E6, "iprintln" },
    { 0x00E7, "iprintlnbold" },
    { 0x021E, "distance2dsquared" },
    { 0x0162, "getclosestnodeinsight" },
    { 0x020E, "getlinkednodes" },
    { 0x0041, "cos" },
    { 0x003E, "randomintrange" },
    { 0x00FB, "isplayer" },
    { 0x00A2, "weaponclass" },
    { 0x0093, "isexplosivedamagemod" },
    { 0x00E9, "getent" },
    { 0x0062, "vectortoyaw" },
    { 0x003D, "randomfloat" },
    { 0x0050, "squared"},
    { 0x003F, "randomfloatrange" },
    { 0x005B, "lengthsquared" },
    { 0x016B, "issentient" },
    { 0x0035, "playerphysicstrace" },
    { 0x02A9, "capsuletracepassed" },
    { 0x0036, "getgroundposition" },
    { 0x02CF, "nodegetsplitgroup" },
    { 0x0161, "getnodesinradiussorted" },
    { 0x01FD, "nodesvisible" },
    { 0x02B8, "isnumber" },
    { 0x0049, "min" },
    { 0x0080, "playfxontag" },
    { 0x01F8, "isagent" },
}};

} // namespace xsk::gsc::s1_ps
