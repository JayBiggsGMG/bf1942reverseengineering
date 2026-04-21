/*
 * Program: Battlefield 1942
 * Function: Mac2WinColor
 * Entry: 0000a008
 * Naming: semantic
 */


/* Mac2WinColor(RGBColor&, unsigned long*) */

void Mac2WinColor(RGBColor *param_1,ulong *param_2)

{
  *param_2 = (*(ushort *)(param_1 + 4) & 0xff00) << 8 |
             *(ushort *)(param_1 + 2) & 0xff00 | (uint)(*(ushort *)param_1 >> 8);
  return;
}


