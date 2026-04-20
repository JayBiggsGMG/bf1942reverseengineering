// Original: right
// Cleaned: right
// Address: 0x086622D0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::right(std::ios_base&) */

void std::right(ios_base *param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffff4f | 0x80;
  return;
}

