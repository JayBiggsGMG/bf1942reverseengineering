// Function: FUN_00791400
// Address: 00791400


void __thiscall FUN_00791400(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 auStack_8 [2];
  
  uVar3 = (**(code **)(*(int *)*param_1 + 0xdc))();
  uVar5 = param_1[3];
  param_1[1] = 0xffffffff;
  auStack_8[0] = uVar3;
  FUN_00722910(uVar5);
  FUN_00722b80(uVar5);
  iVar1 = param_3;
  if ((char)param_2 != '\0') {
    cVar2 = FUN_00740bf0(uVar3,*(undefined4 *)(param_3 + 0x214));
    if (cVar2 == '\0') {
      FUN_00740c40(uVar3,*(undefined4 *)(iVar1 + 0x214));
    }
    puVar4 = (undefined4 *)FUN_00740a00(&param_2,auStack_8);
    FUN_005a96a0(&param_2,*puVar4);
  }
  param_2 = (**(code **)(*(int *)*param_1 + 0xdc))();
  FUN_005aa440(auStack_8,&param_2);
  return;
}


