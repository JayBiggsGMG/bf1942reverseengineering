// Function: FUN_007fd050
// Address: 007fd050


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007fd050(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  if (((DAT_00a8fdbc != 0) && ((int)DAT_00a8fdc0 - DAT_00a8fdbc >> 2 != 0)) &&
     (piVar3 = (int *)(DAT_00a8fdbc + 4), piVar2 = DAT_00a8fdc0, piVar3 != DAT_00a8fdc0)) {
    do {
      if ((undefined4 *)*piVar3 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar3)(1);
        piVar2 = DAT_00a8fdc0;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar2);
  }
  cVar1 = *(char *)((int)*(int **)(DAT_00a8fdcc + 4) + 0x11);
  piVar3 = *(int **)(DAT_00a8fdcc + 4);
  while (cVar1 == '\0') {
    FUN_007fc390(piVar3[2]);
    piVar2 = (int *)*piVar3;
    FUN_0045bb60(piVar3);
    piVar3 = piVar2;
    cVar1 = *(char *)((int)piVar2 + 0x11);
  }
  *(int *)(DAT_00a8fdcc + 4) = DAT_00a8fdcc;
  _DAT_00a8fdd0 = 0;
  *(int *)DAT_00a8fdcc = DAT_00a8fdcc;
  *(int *)(DAT_00a8fdcc + 8) = DAT_00a8fdcc;
  if (DAT_00a8fdbc != 0) {
    FUN_0045bb60(DAT_00a8fdbc);
  }
  DAT_00a8fdbc = 0;
  DAT_00a8fdc0 = (int *)0x0;
  _DAT_00a8fdc4 = 0;
  FUN_007fce80(*(undefined4 *)(DAT_00a8fdb0 + 4));
  *(int *)(DAT_00a8fdb0 + 4) = DAT_00a8fdb0;
  _DAT_00a8fdb4 = 0;
  *(int *)DAT_00a8fdb0 = DAT_00a8fdb0;
  *(int *)(DAT_00a8fdb0 + 8) = DAT_00a8fdb0;
  _DAT_00a8fda0 = 0;
  DAT_00a8fd98 = 0;
  return;
}


