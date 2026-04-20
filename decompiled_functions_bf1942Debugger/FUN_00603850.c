/*
 * Program: BF1942_r.exe
 * Function: FUN_00603850
 * Entry: 00603850
 * Naming: address-based
 */


int FUN_00603850(void)

{
  int iVar1;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) == 1) {
    return *(int *)(in_ECX + 0x1c) - *(int *)(in_ECX + 0x14);
  }
  iVar1 = *(int *)(in_ECX + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_ECX + 4) << 3;
  }
  return iVar1 - *(int *)(in_ECX + 0x18);
}


