// Function: FUN_004fadb0
// Address: 004fadb0


void __thiscall FUN_004fadb0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x31c) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x31c);
  }
  if (piVar1 != *(int **)(param_1 + 0x31c)) {
    while (piVar1[2] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == *(int **)(param_1 + 0x31c)) {
        return;
      }
    }
    if (piVar1 != *(int **)(param_1 + 0x31c)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 800) = *(int *)(param_1 + 800) + -1;
    }
  }
  return;
}


