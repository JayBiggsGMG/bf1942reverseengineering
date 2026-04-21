// Function: FUN_007912c0
// Address: 007912c0


void __thiscall
FUN_007912c0(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  float10 fVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined1 auStack_8 [8];
  
  param_1[1] = *(undefined4 *)(param_3 + 0xec);
  param_1[2] = *(undefined4 *)(param_3 + 0xec);
  fVar2 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
  param_1[5] = (float)fVar2;
  uVar4 = param_1[3];
  FUN_00722910(uVar4);
  FUN_00722b80(uVar4);
  puVar1 = (undefined4 *)(param_5 + 0x214);
  if ((char)param_4 == '\0') {
    FUN_007408f0(param_2,*(undefined4 *)(param_5 + 0x214));
  }
  else {
    FUN_007408b0(param_2,*(undefined4 *)(param_5 + 0x214));
  }
  param_4 = (**(code **)(*(int *)*param_1 + 0xdc))();
  puVar5 = &param_4;
  puVar3 = auStack_8;
  FUN_007406a0(*puVar1);
  FUN_005aa440(puVar3,puVar5);
  return;
}


