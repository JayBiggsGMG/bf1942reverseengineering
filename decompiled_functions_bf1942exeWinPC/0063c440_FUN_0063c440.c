// Function: FUN_0063c440
// Address: 0063c440


void __fastcall FUN_0063c440(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 8);
    for (; piVar2 != piVar1; piVar2 = piVar2 + 6) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
      }
    }
    FUN_0045bb60(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


