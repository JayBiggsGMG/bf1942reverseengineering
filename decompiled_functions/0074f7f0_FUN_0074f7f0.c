// Function: FUN_0074f7f0
// Address: 0074f7f0


uint __thiscall FUN_0074f7f0(int param_1,int *param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x18))();
  if (uVar1 != 0) {
    return uVar1 & 0xffffff00;
  }
  return (uint)(param_2[5] == *(int *)(param_1 + 0x14));
}


