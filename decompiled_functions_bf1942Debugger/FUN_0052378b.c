/*
 * Program: BF1942_r.exe
 * Function: FUN_0052378b
 * Entry: 0052378b
 * Naming: address-based
 */


int FUN_0052378b(void)

{
  uint uVar1;
  uint uVar2;
  int *in_ECX;
  
  uVar2 = *in_ECX / 4;
  uVar1 = *(uint *)(in_ECX[1] + 8);
  if (uVar1 <= uVar2) {
    uVar2 = uVar2 - uVar1;
  }
  return *(int *)(*(int *)(in_ECX[1] + 4) + uVar2 * 4) + (*in_ECX % 4) * 4;
}


