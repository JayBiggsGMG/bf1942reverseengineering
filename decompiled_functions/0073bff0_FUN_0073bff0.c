// Function: FUN_0073bff0
// Address: 0073bff0


undefined4 __thiscall FUN_0073bff0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x80))(param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x54))(param_2);
    return uVar2;
  }
  return 0xffffffff;
}


