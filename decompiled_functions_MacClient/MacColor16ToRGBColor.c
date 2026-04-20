/*
 * Program: Battlefield 1942
 * Function: MacColor16ToRGBColor
 * Entry: 0000a028
 * Naming: semantic
 */


/* MacColor16ToRGBColor(unsigned short, RGBColor*) */

void MacColor16ToRGBColor(ushort param_1,RGBColor *param_2)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(short)param_1;
  *(ushort *)param_2 = (ushort)((uVar1 & 0xffffffff) << 1) & 0xf800;
  *(ushort *)(param_2 + 2) = (ushort)((uVar1 & 0xffffffff) << 6) & 0xf800;
  *(short *)(param_2 + 4) = (short)((uVar1 & 0xffffffff) << 0xb);
  return;
}


