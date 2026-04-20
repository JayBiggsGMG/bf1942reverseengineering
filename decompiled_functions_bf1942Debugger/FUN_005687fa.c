/*
 * Program: BF1942_r.exe
 * Function: FUN_005687fa
 * Entry: 005687fa
 * Naming: address-based
 */


float10 FUN_005687fa(void)

{
  uint uVar1;
  
  uVar1 = FUN_00568774();
  return (float10)(((int)(uVar1 | 0x80) >> 7) + 1) * (float10)5.9604645e-08;
}


