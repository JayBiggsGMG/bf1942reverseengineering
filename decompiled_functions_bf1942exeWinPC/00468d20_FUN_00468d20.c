// Function: FUN_00468d20
// Address: 00468d20


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00468d20(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(undefined4 **)(param_1 + 0x130) == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)**(undefined4 **)(param_1 + 0x130);
  }
  if (piVar1 != *(int **)(param_1 + 0x130)) {
    do {
      piVar1[3] = (int)((float)piVar1[3] - _DAT_008c53c8);
      if ((float)piVar1[3] < _DAT_008c41ac == ((float)piVar1[3] == _DAT_008c41ac)) {
        piVar2 = (int *)*piVar1;
      }
      else {
        piVar2 = (int *)*piVar1;
        if (piVar1 != *(int **)(param_1 + 0x130)) {
          *(int **)piVar1[1] = piVar2;
          *(int *)(*piVar1 + 4) = piVar1[1];
          FUN_0045bb60(piVar1);
          *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
        }
      }
      piVar1 = piVar2;
    } while (piVar2 != *(int **)(param_1 + 0x130));
  }
  return;
}


