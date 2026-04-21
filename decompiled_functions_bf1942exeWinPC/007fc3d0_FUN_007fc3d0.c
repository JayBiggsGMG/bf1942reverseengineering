// Function: FUN_007fc3d0
// Address: 007fc3d0


void FUN_007fc3d0(undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  FUN_007fc040();
  piVar5 = (int *)*DAT_00a8fdcc;
  if (piVar5 != DAT_00a8fdcc) {
    do {
      (**(code **)(*(int *)piVar5[3] + 8))(param_1);
      if (*(char *)((int)piVar5 + 0x11) == '\0') {
        piVar1 = (int *)piVar5[2];
        if (*(char *)((int)piVar1 + 0x11) == '\0') {
          cVar3 = *(char *)(*piVar1 + 0x11);
          piVar5 = piVar1;
          piVar1 = (int *)*piVar1;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*piVar1 + 0x11);
            piVar5 = piVar1;
            piVar1 = (int *)*piVar1;
          }
        }
        else {
          cVar3 = *(char *)(piVar5[1] + 0x11);
          piVar2 = (int *)piVar5[1];
          piVar1 = piVar5;
          while ((piVar5 = piVar2, cVar3 == '\0' && (piVar1 == (int *)piVar5[2]))) {
            cVar3 = *(char *)(piVar5[1] + 0x11);
            piVar2 = (int *)piVar5[1];
            piVar1 = piVar5;
          }
        }
      }
    } while (piVar5 != DAT_00a8fdcc);
  }
  FUN_007fb940(param_1);
  piVar5 = (int *)*DAT_00a8fdcc;
  if (piVar5 != DAT_00a8fdcc) {
    do {
      (**(code **)(*(int *)piVar5[3] + 0xc))();
      cVar3 = (**(code **)(*(int *)piVar5[3] + 0x30))();
      if (cVar3 == '\0') {
        puVar4 = (undefined4 *)FUN_005a96a0(&stack0xfffffff8,piVar5);
        piVar5 = (int *)*puVar4;
      }
      else {
        FUN_00561010();
      }
    } while (piVar5 != DAT_00a8fdcc);
  }
  return;
}


