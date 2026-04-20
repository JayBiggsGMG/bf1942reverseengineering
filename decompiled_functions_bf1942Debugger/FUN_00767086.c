/*
 * Program: BF1942_r.exe
 * Function: FUN_00767086
 * Entry: 00767086
 * Naming: address-based
 */


uint FUN_00767086(void)

{
  uint in_EAX;
  uint uVar1;
  int *in_ECX;
  
  if (*in_ECX < 1) {
    return in_EAX & 0xffffff00;
  }
  *(undefined4 *)(in_ECX[3] + in_ECX[2] * 0x18) = 0;
  *(undefined4 *)(in_ECX[3] + 8 + in_ECX[2] * 0x18) = 0;
  uVar1 = in_ECX[2] + 1U & in_ECX[6];
  *in_ECX = *in_ECX + -1;
  in_ECX[2] = uVar1;
  return CONCAT31((int3)(uVar1 >> 8),1);
}


