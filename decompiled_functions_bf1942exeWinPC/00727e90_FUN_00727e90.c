// Function: FUN_00727e90
// Address: 00727e90


undefined4 __fastcall FUN_00727e90(int param_1)

{
  int *piVar1;
  int iStack_4;
  
  iStack_4 = param_1;
  FUN_0046a260(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  FUN_0046a260(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  piVar1 = (int *)**(int **)(param_1 + 0x20);
  if (piVar1 != *(int **)(param_1 + 0x20)) {
    do {
      if (*(undefined4 **)((int)piVar1 + 0x28) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)piVar1 + 0x28))(1);
      }
      piVar1 = (int *)FUN_00721470(&iStack_4,piVar1);
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x20));
  }
  FUN_0040f3a0();
  return 1;
}


