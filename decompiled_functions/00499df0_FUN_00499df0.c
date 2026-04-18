// Function: FUN_00499df0
// Address: 00499df0


void __thiscall FUN_00499df0(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)(param_1 + 0x88) = param_2;
  for (uVar2 = 0;
      (iVar1 = *(int *)(param_1 + 0x4c), iVar1 != 0 &&
      (uVar2 < (uint)(*(int *)(param_1 + 0x50) - iVar1 >> 2))); uVar2 = uVar2 + 1) {
    (**(code **)(**(int **)(iVar1 + uVar2 * 4) + 0x20))(param_2);
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_0072fc10(param_2);
  }
  return;
}


