// Function: FUN_005f8b70
// Address: 005f8b70


void FUN_005f8b70(void)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  (**(code **)(*DAT_0097d764 + 0x5c))(0);
  FUN_006168e0();
  FUN_00617470();
  FUN_006168e0();
  FUN_00616cc0();
  iVar5 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar6 = (int *)**(int **)(iVar5 + 4);
  if (piVar6 != *(int **)(iVar5 + 4)) {
    do {
      piVar1 = piVar6 + 4;
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar3 = (int *)piVar6[2];
        if (*(char *)((int)piVar3 + 0x15) == '\0') {
          cVar2 = *(char *)(*piVar3 + 0x15);
          piVar6 = piVar3;
          piVar3 = (int *)*piVar3;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar3 + 0x15);
            piVar6 = piVar3;
            piVar3 = (int *)*piVar3;
          }
        }
        else {
          cVar2 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar3 = piVar6;
          while ((piVar6 = piVar4, cVar2 == '\0' && (piVar3 == (int *)piVar6[2]))) {
            cVar2 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar3 = piVar6;
          }
        }
      }
      (**(code **)(*(int *)*piVar1 + 0x14))();
    } while (piVar6 != *(int **)(iVar5 + 4));
  }
  return;
}


