// Function: FUN_007cfa60
// Address: 007cfa60


uint __thiscall FUN_007cfa60(int *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x68))(param_2);
  if ((int)uVar1 <= param_1[2]) {
    param_1[2] = 0;
  }
  return uVar1 & 0xffffff00;
}


