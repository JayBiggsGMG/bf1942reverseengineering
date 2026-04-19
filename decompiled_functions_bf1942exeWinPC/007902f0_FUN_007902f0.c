// Function: FUN_007902f0
// Address: 007902f0


void __thiscall
FUN_007902f0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            int param_5)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = param_5;
  uVar5 = *param_3;
  puVar3 = &param_5;
  FUN_007406a0(*(undefined4 *)(param_5 + 0x214));
  puVar3 = (undefined4 *)FUN_005a96a0(puVar3,uVar5);
  *param_3 = *puVar3;
  if ((char)param_4 == '\0') {
    uVar5 = param_1[3];
    FUN_00722910(uVar5);
    FUN_00722b80(uVar5);
    cVar2 = FUN_00740620(*(undefined4 *)(iVar1 + 0x214));
    uVar5 = *(undefined4 *)(iVar1 + 0x214);
    if (cVar2 == '\0') {
      uVar4 = (**(code **)(*(int *)*param_1 + 0xdc))(uVar5);
      FUN_00740f60(uVar4,uVar5);
    }
    else {
      uVar4 = (**(code **)(*(int *)*param_1 + 0xdc))();
      FUN_00740f30(uVar4,uVar5);
    }
  }
  else {
    param_4 = (**(code **)(*(int *)*param_1 + 0xdc))();
    puVar3 = (undefined4 *)FUN_00740a00(&param_5,&param_4);
    FUN_005a96a0(&param_4,*puVar3);
  }
  param_1[1] = 0xffffffff;
  param_1[5] = 0;
  return;
}


