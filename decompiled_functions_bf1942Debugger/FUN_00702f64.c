/*
 * Program: BF1942_r.exe
 * Function: FUN_00702f64
 * Entry: 00702f64
 * Naming: address-based
 */


int FUN_00702f64(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_10 [8];
  undefined4 local_8;
  
  local_8 = 0;
  uVar2 = FUN_00701645(param_1,&local_8);
  piVar3 = (int *)FUN_00702ce8(local_10,uVar2);
  iVar1 = *piVar3;
  FUN_0070159c();
  return iVar1 + 0x28;
}


