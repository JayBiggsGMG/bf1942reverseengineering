// Function: FUN_00505c50
// Address: 00505c50


void __fastcall FUN_00505c50(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x174) != 0) &&
     (*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 2 != 0)) {
    if (*(int *)(param_1 + 0x16c) == 0) {
      FUN_0040fd50(0,0);
      return;
    }
    for (uVar3 = 0;
        (*(int *)(param_1 + 0x174) != 0 &&
        (uVar3 < (uint)(*(int *)(param_1 + 0x178) - *(int *)(param_1 + 0x174) >> 2)));
        uVar3 = uVar3 + 1) {
      piVar1 = (int *)0x0;
      if (*(undefined4 **)(param_1 + 0x168) != (undefined4 *)0x0) {
        piVar1 = (int *)**(undefined4 **)(param_1 + 0x168);
      }
      if (piVar1 != *(int **)(param_1 + 0x168)) {
        do {
          if (piVar1[3] == *(int *)(*(int *)(param_1 + 0x174) + uVar3 * 4)) {
            piVar2 = (int *)*piVar1;
            if (piVar1 != *(int **)(param_1 + 0x168)) {
              *(int **)piVar1[1] = piVar2;
              *(int *)(*piVar1 + 4) = piVar1[1];
              FUN_0045bb60(piVar1);
              *(int *)(param_1 + 0x16c) = *(int *)(param_1 + 0x16c) + -1;
            }
          }
          else {
            piVar2 = (int *)*piVar1;
          }
          piVar1 = piVar2;
        } while (piVar2 != *(int **)(param_1 + 0x168));
      }
    }
    FUN_0040fd50(0,0);
  }
  return;
}


