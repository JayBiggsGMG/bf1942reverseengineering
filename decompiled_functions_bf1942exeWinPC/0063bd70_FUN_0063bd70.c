// Function: FUN_0063bd70
// Address: 0063bd70


undefined4 __thiscall FUN_0063bd70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0xc);
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
  }
  if (piVar2 != piVar1) {
    do {
      if (piVar2[2] == param_2) break;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (piVar2 != *(int **)(param_1 + 0xc))) {
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_0045bb60(piVar2);
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
    }
  }
  return 0;
}


