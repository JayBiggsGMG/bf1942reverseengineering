/*
 * Program: BF1942_r.exe
 * Function: FUN_007602d3
 * Entry: 007602d3
 * Naming: address-based
 */


void FUN_007602d3(char param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_78 [16];
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  thunk_FUN_0042a31f(0);
  iVar3 = *DAT_00c285d4;
  uVar1 = (**(code **)(*param_5 + 0x6c))(local_38,0,0,0);
  (**(code **)(iVar3 + 0x34))(uVar1);
  if (param_1 == '\0') {
    if (*(char *)(in_ECX + 0x18) != '\0') {
      FUN_0075ffc6(param_4,param_5);
      *(undefined1 *)(in_ECX + 0x18) = 0;
    }
  }
  else if ((param_2 & 8) == 0) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    puVar2 = (undefined4 *)(**(code **)(*param_5 + 0x60))();
    puVar4 = local_78;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
    FUN_005b9588();
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    thunk_FUN_0046e39e(&local_28,&local_1c);
    puVar2 = &local_10;
    uVar1 = FUN_00760ff9(*(undefined4 *)(in_ECX + 8),*(undefined4 *)(in_ECX + 0xc));
    thunk_FUN_0046e39e(uVar1,puVar2);
    FUN_0075ff4e(&local_1c,&local_10,param_2,param_4,param_5);
  }
  else {
    *(undefined1 *)(in_ECX + 0x18) = 1;
  }
  thunk_FUN_0042cf41();
  return;
}


