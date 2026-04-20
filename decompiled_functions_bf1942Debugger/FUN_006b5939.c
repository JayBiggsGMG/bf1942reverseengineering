/*
 * Program: BF1942_r.exe
 * Function: FUN_006b5939
 * Entry: 006b5939
 * Naming: address-based
 */


bool FUN_006b5939(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  int *in_ECX;
  int iVar4;
  int *in_EDX;
  undefined4 *puVar5;
  undefined4 local_b8 [32];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_8 = (**(code **)(*in_ECX + 0x3c))();
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  thunk_FUN_0042aa27();
  thunk_FUN_0042aac1(local_8);
  thunk_FUN_0046e39e(param_1,&local_20);
  thunk_FUN_0046e40e(param_2,&local_14);
  puVar3 = (undefined4 *)thunk_FUN_0041d2fd();
  iVar1 = *in_EDX;
  puVar5 = local_b8;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  cVar2 = (**(code **)(iVar1 + 0xc))
                    (0,local_b8,&local_20,&local_14,&local_2c,param_3,local_38,local_30,local_34,
                     &DAT_00c74790);
  if (cVar2 != '\0') {
    FUN_005c7a28(param_3);
  }
  return cVar2 != '\0';
}


