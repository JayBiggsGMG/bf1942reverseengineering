/*
 * Program: BF1942_r.exe
 * Function: FUN_0081db3e
 * Entry: 0081db3e
 * Naming: address-based
 */


void FUN_0081db3e(void)

{
  uint uVar1;
  uint *in_ECX;
  uint uVar2;
  
  uVar2 = (uint)((*in_ECX & 0x1f) != 0) + (*in_ECX >> 5);
  uVar1 = 0;
  if (uVar2 != 0) {
    do {
      *(undefined4 *)(in_ECX[1] + uVar1 * 4) = 0;
      uVar1 = uVar1 + 1;
    } while (uVar1 < uVar2);
  }
  return;
}


