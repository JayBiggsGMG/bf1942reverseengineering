/*
 * Program: BF1942_r.exe
 * Function: FUN_008314ac
 * Entry: 008314ac
 * Naming: address-based
 */


undefined4 FUN_008314ac(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  
  iVar1 = param_2;
  piVar2 = (int *)FUN_0083116f(&param_2,&param_1);
  return CONCAT31((int3)((uint)*piVar2 >> 8),*piVar2 != *(int *)(in_ECX + (iVar1 * 3 + 0x15) * 4));
}


