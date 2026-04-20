/*
 * Program: BF1942_r.exe
 * Function: FUN_004ef3e9
 * Entry: 004ef3e9
 * Naming: address-based
 */


int FUN_004ef3e9(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = *in_ECX / 2;
  uVar1 = *(uint *)(in_ECX[1] + 8);
  if (uVar1 <= uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  return *(int *)(*(int *)(in_ECX[1] + 4) + uVar2 * 4) + (*in_ECX % 2) * 8;
}


