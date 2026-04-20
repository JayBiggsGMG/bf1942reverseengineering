/*
 * Program: BF1942_r.exe
 * Function: FUN_007345ce
 * Entry: 007345ce
 * Naming: address-based
 */


void FUN_007345ce(int param_1,undefined4 param_2,undefined4 *param_3,float param_4)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_30 [16];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = param_1 * 0xe8 + 8 + *in_ECX;
  local_10 = *(undefined4 *)(iVar1 + 0x30);
  uStack_c = *(undefined4 *)(iVar1 + 0x34);
  uStack_8 = *(undefined4 *)(iVar1 + 0x38);
  if (param_4 < 1.0) {
    thunk_FUN_004a0cb6(iVar1);
    local_14 = 0x3f800000;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    thunk_FUN_004a2eb4(local_30,param_2,param_4);
    thunk_FUN_004a0e3a(iVar1);
    if (param_3 != (undefined4 *)0x0) {
      FUN_0056e2ef(&local_10,param_3,param_4);
      return;
    }
  }
  else {
    thunk_FUN_004a0e3a(iVar1);
    if (param_3 != (undefined4 *)0x0) goto LAB_00734676;
  }
  param_3 = &local_10;
LAB_00734676:
  *(undefined4 *)(iVar1 + 0x30) = *param_3;
  *(undefined4 *)(iVar1 + 0x34) = param_3[1];
  *(undefined4 *)(iVar1 + 0x38) = param_3[2];
  return;
}


