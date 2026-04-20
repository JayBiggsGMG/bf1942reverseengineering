/*
 * Program: BF1942_r.exe
 * Function: FUN_005c52b5
 * Entry: 005c52b5
 * Naming: address-based
 */


int FUN_005c52b5(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_18 [12];
  int *local_c;
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_005c5250(param_1,&local_8);
  piVar3 = (int *)FUN_00501b42(local_18,uVar2);
  iVar1 = *piVar3;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))();
  }
  return iVar1 + 0x10;
}


