/*
 * Program: BF1942_r.exe
 * Function: FUN_00644234
 * Entry: 00644234
 * Naming: address-based
 */


bool FUN_00644234(int param_1)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  int local_8;
  
  piVar2 = (int *)FUN_00643a42(&local_8,param_1 + 8);
  local_8 = *piVar2;
  iVar1 = *(int *)(in_ECX + 0x2c);
  piVar2 = (int *)FUN_00644136(param_1 + 8);
  *piVar2 = param_1;
  return local_8 == iVar1;
}


