// Function: FUN_00468b20
// Address: 00468b20


void __thiscall FUN_00468b20(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)*piVar1;
  }
  while (piVar3 = piVar2, piVar3 != piVar1) {
    if ((piVar3[2] == *param_2) && ((float)piVar3[3] == (float)param_2[1])) {
      piVar2 = (int *)*piVar3;
      if (piVar3 != *(int **)(param_1 + 4)) {
        *(int *)piVar3[1] = *piVar3;
        *(int *)(*piVar3 + 4) = piVar3[1];
        FUN_0045bb60(piVar3);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
      }
    }
    else {
      piVar2 = (int *)*piVar3;
    }
  }
  return;
}


