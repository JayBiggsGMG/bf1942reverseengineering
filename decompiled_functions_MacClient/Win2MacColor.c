/*
 * Program: Battlefield 1942
 * Function: Win2MacColor
 * Entry: 00009fe0
 * Naming: semantic
 */


/* Win2MacColor(unsigned long, RGBColor*) */

void Win2MacColor(ulong param_1,RGBColor *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)(param_1 >> 8) & 0xff;
  *(ushort *)param_2 =
       (ushort)(((ulonglong)param_1 & 0xff) << 8) | (ushort)((ulonglong)param_1 & 0xff);
  uVar1 = (ulonglong)(param_1 >> 0x10) & 0xff;
  *(ushort *)(param_2 + 2) = (ushort)(uVar2 << 8) | (ushort)uVar2;
  *(ushort *)(param_2 + 4) = (ushort)(uVar1 << 8) | (ushort)uVar1;
  return;
}


