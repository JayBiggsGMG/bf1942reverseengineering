/*
 * Program: BF1942_r.exe
 * Function: FUN_00764f75
 * Entry: 00764f75
 * Naming: address-based
 */


void FUN_00764f75(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_f4 [16];
  undefined4 local_b4 [16];
  undefined4 local_74 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar3 = 0;
  if (*(int **)(param_3 + 4) != (int *)0x0) {
    iVar3 = **(int **)(param_3 + 4);
  }
  piVar1 = *(int **)(iVar3 + 8);
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
  puVar4 = local_b4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_005b9588();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
  puVar4 = local_f4;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
  }
  thunk_FUN_0042d52a(param_2);
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  thunk_FUN_0042aa27();
  puVar2 = *(undefined4 **)(param_3 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar2;
  }
  if (puVar4 != puVar2) {
    do {
      puVar2 = (undefined4 *)(**(code **)(*(int *)puVar4[2] + 0x34))();
      local_24 = puVar2[1];
      local_28 = *puVar2;
      local_20 = puVar2[2];
      thunk_FUN_0046e39e(&local_28,&local_1c);
      thunk_FUN_0046e39e(&local_1c,&local_10);
      puVar2 = (undefined4 *)(**(code **)(*(int *)puVar4[2] + 0x3c))();
      puVar5 = local_74;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      thunk_FUN_0042d52a(param_2);
      (**(code **)(*(int *)puVar4[2] + 0x40))(local_74);
      local_34 = local_10;
      uStack_30 = local_c;
      uStack_2c = local_8;
      (**(code **)(*(int *)puVar4[2] + 0x38))(&local_34);
      puVar4 = (undefined4 *)*puVar4;
    } while (puVar4 != *(undefined4 **)(param_3 + 4));
  }
  return;
}


