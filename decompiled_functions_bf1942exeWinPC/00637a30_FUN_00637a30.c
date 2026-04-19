// Function: FUN_00637a30
// Address: 00637a30


void __thiscall FUN_00637a30(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))
              (*(undefined4 *)(param_1 + 0x38),*(int *)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 4))();
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  *(int **)(param_1 + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)();
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 4))();
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 8))(DAT_008fef48);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
  }
  if (*(undefined4 **)(param_1 + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x14))();
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 4))();
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (param_2 != (int *)0x0) {
    uVar1 = (**(code **)(*param_2 + 8))(DAT_008fef4c);
    *(undefined4 *)(param_1 + 0x18) = uVar1;
  }
  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x18))();
  }
  return;
}


