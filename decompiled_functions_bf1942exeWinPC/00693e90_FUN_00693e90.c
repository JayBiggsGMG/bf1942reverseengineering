// Function: FUN_00693e90
// Address: 00693e90


undefined1 __thiscall FUN_00693e90(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x54);
  if (*(int *)(param_1 + 0x1c) == 0) {
    if (piVar1[2] != 0) {
      FUN_0045bb60(piVar1[2]);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 8) = 0;
    return 0;
  }
  if ((*piVar1 == 0) || (piVar1[8] != 0)) {
    piVar1[param_2 * 9 + 8] = piVar1[param_2 * 9 + 8] + -1;
  }
  else {
    cVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0x2c))();
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


