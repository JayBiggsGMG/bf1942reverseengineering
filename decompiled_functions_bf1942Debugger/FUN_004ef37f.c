/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef37f
 * Entry: 004ef37f
 * Naming: address-based
 */


int FUN_004ef37f(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = *in_ECX / 8;
  uVar1 = *(uint *)(in_ECX[1] + 8);
  if (uVar1 <= uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  return *(int *)(*(int *)(in_ECX[1] + 4) + uVar2 * 4) + (*in_ECX % 8) * 2;
}


