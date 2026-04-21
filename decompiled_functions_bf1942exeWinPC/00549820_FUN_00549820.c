// Function: FUN_00549820
// Address: 00549820


void __thiscall FUN_00549820(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  if (*(undefined4 **)(param_1 + 0x54) != (undefined4 *)0x0) {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x54);
  }
  if (piVar1 != *(int **)(param_1 + 0x54)) {
    while (piVar1[2] != param_2) {
      piVar1 = (int *)*piVar1;
      if (piVar1 == *(int **)(param_1 + 0x54)) {
        return;
      }
    }
    if (piVar1 != *(int **)(param_1 + 0x54)) {
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      FUN_0045bb60(piVar1);
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    }
  }
  return;
}


