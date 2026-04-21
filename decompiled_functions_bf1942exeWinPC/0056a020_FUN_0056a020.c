// Function: FUN_0056a020
// Address: 0056a020


void __fastcall FUN_0056a020(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = *(int **)(param_1 + 0xc);
  piVar4 = (int *)*piVar5;
  while (piVar4 != piVar5) {
    (**(code **)(*(int *)piVar4[5] + 0xc))
              (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
    FUN_00569670();
    piVar5 = *(int **)(param_1 + 0xc);
  }
  piVar5 = *(int **)(param_1 + 0x18);
  if (piVar5 != (int *)*piVar5) {
    do {
      if (*(char *)((int)piVar5 + 0x19) == '\0') {
        piVar4 = (int *)*piVar5;
        if (*(char *)((int)piVar4 + 0x19) == '\0') {
          cVar1 = *(char *)(piVar4[2] + 0x19);
          piVar3 = (int *)piVar4[2];
          while (cVar1 == '\0') {
            cVar1 = *(char *)(piVar3[2] + 0x19);
            piVar4 = piVar3;
            piVar3 = (int *)piVar3[2];
          }
        }
        else {
          piVar3 = (int *)piVar5[1];
          piVar4 = piVar5;
          if (*(char *)(piVar5[1] + 0x19) == '\0') {
            do {
              piVar2 = piVar3;
              piVar3 = piVar2;
              if (piVar4 != (int *)*piVar2) break;
              piVar3 = (int *)piVar2[1];
              piVar4 = piVar2;
            } while (*(char *)((int)piVar3 + 0x19) == '\0');
            if (*(char *)((int)piVar3 + 0x19) == '\0') {
              piVar4 = piVar3;
            }
          }
        }
      }
      else {
        piVar4 = (int *)piVar5[2];
      }
      (**(code **)(*(int *)piVar4[5] + 0xc))
                (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      if (*(char *)((int)piVar5 + 0x19) == '\0') {
        piVar4 = (int *)*piVar5;
        if (*(char *)((int)piVar4 + 0x19) == '\0') {
          cVar1 = *(char *)(piVar4[2] + 0x19);
          piVar3 = (int *)piVar4[2];
          while (piVar5 = piVar4, cVar1 == '\0') {
            cVar1 = *(char *)(piVar3[2] + 0x19);
            piVar4 = piVar3;
            piVar3 = (int *)piVar3[2];
          }
        }
        else {
          piVar4 = (int *)piVar5[1];
          if (*(char *)(piVar5[1] + 0x19) == '\0') {
            do {
              piVar3 = piVar4;
              piVar4 = piVar3;
              if (piVar5 != (int *)*piVar3) break;
              piVar4 = (int *)piVar3[1];
              piVar5 = piVar3;
            } while (*(char *)((int)piVar4 + 0x19) == '\0');
            if (*(char *)((int)piVar4 + 0x19) == '\0') {
              piVar5 = piVar4;
            }
          }
        }
      }
      else {
        piVar5 = (int *)piVar5[2];
      }
    } while (piVar5 != (int *)**(undefined4 **)(param_1 + 0x18));
  }
  piVar5 = *(int **)(*(int *)(param_1 + 0xc) + 4);
  cVar1 = *(char *)((int)piVar5 + 0x19);
  while (cVar1 == '\0') {
    FUN_005697f0(piVar5[2]);
    piVar4 = (int *)*piVar5;
    FUN_0045bb60(piVar5);
    piVar5 = piVar4;
    cVar1 = *(char *)((int)piVar4 + 0x19);
  }
  *(int *)(*(int *)(param_1 + 0xc) + 4) = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(*(int *)(param_1 + 0xc) + 8) = *(int *)(param_1 + 0xc);
  piVar5 = *(int **)(*(int *)(param_1 + 0x18) + 4);
  cVar1 = *(char *)((int)piVar5 + 0x19);
  while (cVar1 == '\0') {
    FUN_005697f0(piVar5[2]);
    piVar4 = (int *)*piVar5;
    FUN_0045bb60(piVar5);
    piVar5 = piVar4;
    cVar1 = *(char *)((int)piVar4 + 0x19);
  }
  *(int *)(*(int *)(param_1 + 0x18) + 4) = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(int *)(*(int *)(param_1 + 0x18) + 8) = *(int *)(param_1 + 0x18);
  return;
}


