// Function: FUN_00699540
// Address: 00699540


void __fastcall FUN_00699540(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  while (piVar1 != (int *)0x0) {
    if (piVar1[1] == 0) {
      *(int *)(*piVar1 + 4) = piVar1[2];
    }
    else {
      *(int *)(piVar1[1] + 8) = piVar1[2];
    }
    if (piVar1[2] == 0) {
      *(int *)*piVar1 = piVar1[1];
    }
    else {
      *(int *)(piVar1[2] + 4) = piVar1[1];
    }
    FUN_0045bb60(piVar1);
    piVar1 = (int *)*param_1;
  }
  piVar1 = (int *)param_1[2];
  while (piVar1 != (int *)0x0) {
    if ((int *)piVar1[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[4] + 4))();
    }
    if ((int *)piVar1[3] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[3] + 4))();
    }
    if (piVar1[1] != 0) {
      *(int *)(piVar1[1] + 8) = piVar1[2];
    }
    if (piVar1[2] == 0) {
      *(int *)(*piVar1 + 8) = piVar1[1];
    }
    else {
      *(int *)(piVar1[2] + 4) = piVar1[1];
    }
    FUN_0045bb60(piVar1);
    piVar1 = (int *)param_1[2];
  }
  return;
}


