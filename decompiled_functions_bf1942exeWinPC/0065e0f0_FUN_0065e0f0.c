// Function: FUN_0065e0f0
// Address: 0065e0f0


void __fastcall FUN_0065e0f0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != *(int **)(param_1 + 0xc)) {
    do {
      if (*piVar1 != 0) {
        FUN_0045bb60(*piVar1);
        *piVar1 = 0;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0xc));
  }
  if (*(int **)(param_1 + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x174) + 4))();
    *(undefined4 *)(param_1 + 0x174) = 0;
  }
  if (*(int *)(param_1 + 8) != 0) {
    FUN_0045bb60(*(int *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


