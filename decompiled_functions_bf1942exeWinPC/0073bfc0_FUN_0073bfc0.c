// Function: FUN_0073bfc0
// Address: 0073bfc0


undefined4 __thiscall FUN_0073bfc0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x78))(param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x54))(param_2);
    return uVar2;
  }
  return 0xffffffff;
}


