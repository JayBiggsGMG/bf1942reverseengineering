// Function: FUN_00441c40
// Address: 00441c40


undefined4 __thiscall FUN_00441c40(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  (**(code **)(*param_1 + 0x78))(param_2);
  uVar1 = FUN_00413430(param_2);
  return uVar1;
}


