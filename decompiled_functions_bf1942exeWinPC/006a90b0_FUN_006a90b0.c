// Function: FUN_006a90b0
// Address: 006a90b0


void __thiscall FUN_006a90b0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x838) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x838);
  }
  if (piVar1 != *(int **)(param_1 + 0x838)) {
    while (piVar1[2] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == *(int **)(param_1 + 0x838)) {
        return;
      }
    }
    if (piVar1 != *(int **)(param_1 + 0x838)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 0x83c) = *(int *)(param_1 + 0x83c) + -1;
    }
  }
  return;
}


