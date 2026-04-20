// Original: fixed
// Cleaned: fixed
// Address: 0x086622F0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::fixed(std::ios_base&) */

void std::fixed(ios_base *param_1)

{
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffffefb | 4;
  return;
}

