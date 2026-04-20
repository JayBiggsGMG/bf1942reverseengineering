/*
 * Program: BF1942_r.exe
 * Function: FUN_00817686
 * Entry: 00817686
 * Naming: address-based
 */


int FUN_00817686(uint param_1)

{
  uint uVar1;
  int iVar2;
  int in_ECX;
  
  uVar1 = FUN_007ffa52();
  if ((param_1 < uVar1) && (-1 < (int)param_1)) {
    iVar2 = *(int *)(*(int *)(in_ECX + 0x14) + param_1 * 4);
    *(int *)(in_ECX + 0x20) = iVar2;
    iVar2 = iVar2 + 0x14;
  }
  else {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    iVar2 = in_ECX + 0x28;
  }
  return iVar2;
}


