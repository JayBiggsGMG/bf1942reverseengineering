// Function: FUN_0040d6c0
// Address: 0040d6c0


void __thiscall FUN_0040d6c0(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x60);
  }
  if (piVar1 != *(int **)(param_1 + 0x60)) {
    while (piVar1[2] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == *(int **)(param_1 + 0x60)) {
        return;
      }
    }
    if (piVar1 != *(int **)(param_1 + 0x60)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + -1;
    }
    FUN_0040c490(*(undefined4 *)(param_2 + 0x48));
  }
  return;
}


