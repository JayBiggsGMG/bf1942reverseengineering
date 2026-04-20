/*
 * Program: BF1942_r.exe
 * Function: FUN_005f4ebe
 * Entry: 005f4ebe
 * Naming: address-based
 */


int FUN_005f4ebe(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_005f4a1a(param_1,&local_8);
  piVar3 = (int *)FUN_005f4e1d(local_10,uVar2);
  iVar1 = *piVar3;
  FUN_005a901f();
  return iVar1 + 0x28;
}


