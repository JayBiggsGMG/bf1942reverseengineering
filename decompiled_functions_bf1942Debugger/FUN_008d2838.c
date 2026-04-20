/*
 * Program: BF1942_r.exe
 * Function: FUN_008d2838
 * Entry: 008d2838
 * Naming: address-based
 */


uint FUN_008d2838(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  int *in_EDX;
  
  uVar1 = abs(*in_EDX - *in_ECX);
  uVar2 = uVar1;
  if (((int)uVar1 < in_EDX[2]) && (uVar2 = abs(in_EDX[1] - in_ECX[2]), (int)uVar2 < in_EDX[2])) {
    return CONCAT31((int3)(uVar2 + uVar1 >> 8),(int)(uVar2 + uVar1) < in_EDX[3]);
  }
  return uVar2 & 0xffffff00;
}


