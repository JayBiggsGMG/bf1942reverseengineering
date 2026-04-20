/*
 * Program: BF1942_r.exe
 * Function: FUN_0091567e
 * Entry: 0091567e
 * Naming: address-based
 */


uint FUN_0091567e(void)

{
  uint uVar1;
  uint *in_ECX;
  uint *in_EDX;
  
  uVar1 = *in_ECX;
  if ((uVar1 == *in_EDX) && (uVar1 = in_ECX[1], uVar1 == in_EDX[1])) {
    return CONCAT31((int3)(uVar1 >> 8),(char)in_ECX[2] == (char)in_EDX[2]);
  }
  return uVar1 & 0xffffff00;
}


