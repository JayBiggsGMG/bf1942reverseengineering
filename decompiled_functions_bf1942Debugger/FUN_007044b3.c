/*
 * Program: BF1942_r.exe
 * Function: FUN_007044b3
 * Entry: 007044b3
 * Naming: address-based
 */


int FUN_007044b3(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_00703bd7(param_1,&local_8);
  piVar3 = (int *)FUN_007043c5(local_10,uVar2);
  iVar1 = *piVar3;
  FUN_00703ba9();
  return iVar1 + 0x28;
}


