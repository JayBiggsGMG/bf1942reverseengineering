// Function: FUN_00408950
// Address: 00408950


void __fastcall FUN_00408950(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xfc);
  piVar2 = (int *)*piVar4;
  while (piVar2 != piVar4) {
    (**(code **)(*DAT_0097d768 + 0x1c))(piVar2[3]);
    FUN_00742f70();
    piVar4 = *(int **)(param_1 + 0xfc);
  }
  piVar4 = (int *)**(int **)(param_1 + 0x108);
  if (piVar4 != *(int **)(param_1 + 0x108)) {
    do {
      (**(code **)(*DAT_0097d768 + 0x1c))(piVar4[3]);
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar2 = (int *)piVar4[2];
        if (*(char *)((int)piVar2 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x15);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x15);
            piVar4 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar4[1] + 0x15);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
          while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
            cVar1 = *(char *)(piVar4[1] + 0x15);
            piVar3 = (int *)piVar4[1];
            piVar2 = piVar4;
          }
        }
      }
    } while (piVar4 != *(int **)(param_1 + 0x108));
  }
  return;
}


