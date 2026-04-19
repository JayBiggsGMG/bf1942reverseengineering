// Function: FUN_00791170
// Address: 00791170


void __thiscall FUN_00791170(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_8 [8];
  
  uVar2 = *(undefined4 *)(param_2 + 0xec);
  param_1[1] = 0xffffffff;
  param_1[3] = uVar2;
  uVar2 = *(undefined4 *)(param_3 + 0x214);
  uVar1 = (**(code **)(*(int *)*param_1 + 0xdc))(uVar2);
  FUN_00740f90(auStack_8,uVar1,uVar2);
  (**(code **)(*(int *)*param_1 + 0xdc))();
  param_2 = (**(code **)(*(int *)*param_1 + 0xdc))();
  FUN_005aa440(auStack_8,&param_2);
  return;
}


