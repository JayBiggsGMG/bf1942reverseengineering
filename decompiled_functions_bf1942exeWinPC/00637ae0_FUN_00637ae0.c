// Function: FUN_00637ae0
// Address: 00637ae0


uint __thiscall FUN_00637ae0(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  uVar1 = 0;
  if (param_1[0xb] != 0) {
    uVar1 = (**(code **)(*(int *)param_1[3] + 0x10))(param_1[0xd],param_1[0xb]);
    param_1[0xb] = 0;
  }
  if ((int *)param_1[4] != (int *)0x0) {
    param_1[7] = 0;
    if (param_2 != 1) {
      uVar1 = (**(code **)(*(int *)param_1[4] + 0x28))(param_2,param_3);
      return uVar1;
    }
    puVar3 = &param_2;
    uVar2 = (**(code **)(*param_1 + 0x30))(puVar3);
    uVar1 = FUN_0061ab40(uVar2,puVar3);
    if ((char)uVar1 != '\0') {
      uVar1 = (**(code **)(*(int *)param_1[4] + 0x28))(0,param_2);
      return uVar1;
    }
  }
  return uVar1 & 0xffffff00;
}


