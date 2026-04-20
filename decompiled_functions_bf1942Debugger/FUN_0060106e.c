/*
 * Program: BF1942_r.exe
 * Function: FUN_0060106e
 * Entry: 0060106e
 * Naming: address-based
 */


void FUN_0060106e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int in_ECX;
  undefined1 local_9c [64];
  undefined1 local_5c [16];
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  thunk_FUN_0042aa27();
  thunk_FUN_0042aa27();
  thunk_FUN_0042af41();
  FUN_0060103e(param_2);
  uVar1 = FUN_005de184();
  thunk_FUN_0042ab8a(local_5c,uVar1);
  uVar1 = (**(code **)(**(int **)(in_ECX + 0x50) + 0x3c))();
  thunk_FUN_0042ab8a(local_9c,uVar1);
  local_1c = local_4c;
  uStack_18 = uStack_48;
  uStack_14 = uStack_44;
  local_10 = local_3c;
  uStack_c = uStack_38;
  uStack_8 = uStack_34;
  FUN_00600957(&local_1c,param_3);
  return;
}


