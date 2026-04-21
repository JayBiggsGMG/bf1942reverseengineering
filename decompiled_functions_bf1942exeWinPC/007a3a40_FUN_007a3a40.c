// Function: FUN_007a3a40
// Address: 007a3a40


undefined4 __thiscall FUN_007a3a40(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (*(int *)(piVar1[1] + 8) == param_2) {
    piVar2 = (int *)piVar1[1];
    if (piVar2 != piVar1) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_0045bb60(piVar2);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    }
    return 1;
  }
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(param_1 + 0x20);
  }
  for (; (piVar2 != piVar1 && (piVar2[2] != param_2)); piVar2 = (int *)*piVar2) {
  }
  if (piVar2[2] == param_2) {
    FUN_00764930();
    return 1;
  }
  return 0;
}


