// Function: FUN_00791360
// Address: 00791360


void __thiscall FUN_00791360(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_8 [8];
  
  uVar3 = param_1[3];
  FUN_00722910(uVar3);
  FUN_00722b80(uVar3);
  uVar3 = *(undefined4 *)(param_4 + 0x214);
  if ((char)param_3 == '\0') {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xdc))(uVar3);
    FUN_00740f60(uVar1,uVar3);
  }
  else {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xdc))();
    FUN_00740f30(uVar1,uVar3);
  }
  puVar2 = (undefined4 *)FUN_005a96a0(&param_3,*param_2);
  *param_2 = *puVar2;
  param_3 = (**(code **)(*(int *)*param_1 + 0xdc))();
  FUN_005aa440(auStack_8,&param_3);
  return;
}


