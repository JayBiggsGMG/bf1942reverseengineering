// Function: FUN_00634400
// Address: 00634400


void __fastcall FUN_00634400(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = (int *)**(int **)(param_1 + 0x14);
  if (piVar4 != *(int **)(param_1 + 0x14)) {
    do {
      puVar5 = (undefined4 *)piVar4[0xb];
      if (puVar5 != (undefined4 *)piVar4[0xc]) {
        do {
          (**(code **)(*(int *)*puVar5 + 4))();
          puVar5 = puVar5 + 0xc;
        } while (puVar5 != (undefined4 *)piVar4[0xc]);
      }
      if (*(char *)((int)piVar4 + 0x39) == '\0') {
        piVar2 = (int *)piVar4[2];
        if (*(char *)((int)piVar2 + 0x39) == '\0') {
          cVar1 = *(char *)(*piVar2 + 0x39);
          piVar4 = piVar2;
          piVar2 = (int *)*piVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar2 + 0x39);
            piVar4 = piVar2;
            piVar2 = (int *)*piVar2;
          }
        }
        else {
          cVar1 = *(char *)(piVar4[1] + 0x39);
          piVar3 = (int *)piVar4[1];
          piVar2 = piVar4;
          while ((piVar4 = piVar3, cVar1 == '\0' && (piVar2 == (int *)piVar4[2]))) {
            cVar1 = *(char *)(piVar4[1] + 0x39);
            piVar3 = (int *)piVar4[1];
            piVar2 = piVar4;
          }
        }
      }
    } while (piVar4 != *(int **)(param_1 + 0x14));
  }
  FUN_00634180(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(int *)(*(int *)(param_1 + 0x14) + 4) = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)*(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(*(int *)(param_1 + 0x14) + 8) = *(int *)(param_1 + 0x14);
  *(undefined1 *)(param_1 + 0x2c) = 1;
  return;
}


