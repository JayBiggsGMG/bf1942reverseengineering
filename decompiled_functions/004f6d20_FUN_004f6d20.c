// Function: FUN_004f6d20
// Address: 004f6d20


void __thiscall FUN_004f6d20(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x110) != 0) && (*(int *)(param_1 + 0x548) != 0)) {
    if ((*(int *)(param_1 + 0x50) != 0) || (iVar1 = FUN_00613230(), iVar1 == 0)) {
      iVar1 = FUN_00613230();
    }
    (**(code **)(**(int **)(param_1 + 0x548) + 8))(param_2,*(undefined4 *)(param_1 + 0x110),iVar1);
  }
  return;
}


