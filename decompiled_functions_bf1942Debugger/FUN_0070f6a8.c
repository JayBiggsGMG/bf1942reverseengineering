/*
 * Program: BF1942_r.exe
 * Function: FUN_0070f6a8
 * Entry: 0070f6a8
 * Naming: address-based
 */


int FUN_0070f6a8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_0070e64c(param_1,&local_8);
  piVar3 = (int *)FUN_0070f564(local_10,uVar2);
  iVar1 = *piVar3;
  FUN_0064f4fe();
  return iVar1 + 0x28;
}


