/*
 * Program: BF1942_r.exe
 * Function: FUN_00862a19
 * Entry: 00862a19
 * Naming: address-based
 */


void FUN_00862a19(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 char param_6)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *in_ECX;
  undefined4 *in_EDX;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 local_50 [16];
  undefined1 local_40 [12];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined1 *local_8;
  
  piVar1 = param_1;
  if (((uint)param_1[1] >> 0x16 & 1) == 0) {
    *in_ECX = 0;
  }
  else {
    local_10 = in_EDX;
    local_8 = in_ECX;
    FUN_00838cac(0);
    param_1 = (int *)piVar1[8];
    FUN_00840795(&param_1);
    param_1 = *(int **)(param_2 + 0x20);
    FUN_00840795(&param_1);
    param_2 = (**(code **)(*piVar1 + 0x24))();
    param_1 = &DAT_00bfec60;
    do {
      uVar4 = *param_1;
      local_1c = 0;
      puVar5 = &local_1c;
      local_18 = 0;
      local_14 = 0;
      local_c = uVar4;
      uVar3 = (**(code **)(*(int *)piVar1[8] + 0xa0))(local_40,uVar4,puVar5);
      thunk_FUN_0046e39e(uVar3,puVar5);
      if (param_6 != '\0') {
LAB_00862b0c:
        *local_8 = 1;
        *local_10 = uVar4;
        goto LAB_00862b17;
      }
      local_28 = param_3;
      uStack_24 = param_4;
      uStack_20 = param_5;
      local_34 = local_1c;
      uStack_30 = local_18;
      uStack_2c = local_14;
      cVar2 = (**(code **)(*DAT_00d35248 + 0x50))(&local_34,&local_28,local_50,0,0x3f400000,1);
      uVar4 = local_c;
      if (cVar2 == '\0') goto LAB_00862b0c;
      param_1 = param_1 + 1;
    } while ((int)param_1 < 0xbfec6c);
    *local_8 = 0;
LAB_00862b17:
    FUN_0083d4d3();
  }
  return;
}


