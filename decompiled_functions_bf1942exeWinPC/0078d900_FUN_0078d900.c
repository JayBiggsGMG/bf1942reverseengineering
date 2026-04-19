// Function: FUN_0078d900
// Address: 0078d900


undefined4 __thiscall FUN_0078d900(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 != 0) {
    (**(code **)(**(int **)(param_2 + 0x4c) + 0x14))();
  }
  if (*(int *)(param_2 + 0x58) == 0) {
    return 0;
  }
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    uVar1 = (**(code **)**(undefined4 **)(param_1 + 4))(*(int *)(param_2 + 0x58));
    return uVar1;
  }
  return 1;
}


