/*
 * Program: BF1942_r.exe
 * Function: FUN_004c9123
 * Entry: 004c9123
 * Naming: address-based
 */


void FUN_004c9123(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 in_EDX;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = param_1;
  local_8 = in_EDX;
  FUN_004ccd44(param_1);
  iVar2 = FUN_004ccc38();
  if ((iVar2 != 0) && (iVar2 = FUN_004cca78(), iVar2 != 0)) {
    if (*(int *)(iVar2 + 0xc) != 0) {
      local_c = 0;
      local_18 = local_8;
      local_10 = param_2;
      local_1c = uVar1;
      local_14 = 3;
      FUN_004caf00(*(int *)(iVar2 + 0xc),&local_1c,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,0x14);
    }
    if (*(int *)(iVar2 + 0x20) != 0) {
      param_1 = uVar1;
      FUN_004caf00(*(int *)(iVar2 + 0x20),&param_1,*(undefined4 *)(iVar2 + 0x2c),0,uVar1,4);
    }
  }
  return;
}


