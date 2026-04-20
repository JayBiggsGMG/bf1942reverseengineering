/*
 * Program: BF1942_r.exe
 * Function: FUN_00817aa3
 * Entry: 00817aa3
 * Naming: address-based
 */


int FUN_00817aa3(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  
  piVar1 = (int *)FUN_008178b0(&param_1,param_1);
  if (*piVar1 == *(int *)(in_ECX + 8)) {
    *(undefined4 *)(in_ECX + 0x20) = 0;
    iVar2 = in_ECX + 0x28;
  }
  else {
    iVar2 = *(int *)(*piVar1 + 0x28);
    *(int *)(in_ECX + 0x20) = iVar2;
    iVar2 = iVar2 + 0x14;
  }
  return iVar2;
}


