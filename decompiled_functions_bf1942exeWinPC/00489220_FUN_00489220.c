// Function: FUN_00489220
// Address: 00489220


void FUN_00489220(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  (**(code **)(*DAT_0097d764 + 0x60))();
  iVar5 = (**(code **)(*DAT_0097d764 + 0x28))();
  iVar6 = (**(code **)(*DAT_0097d764 + 0x2c))();
  piVar7 = *(int **)(iVar5 + 4);
  piVar2 = (int *)*piVar7;
  while (piVar2 != piVar7) {
    iVar3 = piVar2[4];
    if (*(int *)(iVar3 + 0x68) != 0) {
      (**(code **)(*DAT_009a9390 + 0x14))(iVar3);
    }
    FUN_00742f70();
    piVar7 = *(int **)(iVar5 + 4);
  }
  piVar7 = (int *)**(int **)(iVar6 + 4);
  if (piVar7 != *(int **)(iVar6 + 4)) {
    do {
      if (*(int *)(piVar7[4] + 0x68) != 0) {
        (**(code **)(*DAT_009a9390 + 0x14))(piVar7[4]);
      }
      if (*(char *)((int)piVar7 + 0x15) == '\0') {
        piVar2 = (int *)piVar7[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar7 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar7 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar7[1] + 0x15);
          piVar4 = (int *)piVar7[1];
          piVar2 = piVar7;
          while ((piVar7 = piVar4, cVar1 == '\0' && (piVar2 == (int *)piVar7[2]))) {
            cVar1 = *(char *)(piVar7[1] + 0x15);
            piVar4 = (int *)piVar7[1];
            piVar2 = piVar7;
          }
        }
      }
    } while (piVar7 != *(int **)(iVar6 + 4));
  }
  return;
}


