// Function: FUN_0044f100
// Address: 0044f100


void FUN_0044f100(void)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iStack_20;
  undefined1 auStack_1c [12];
  undefined4 *local_10;
  undefined4 local_c;
  
  local_10 = (undefined4 *)FUN_0045baf0(0x14);
  if (local_10 != (undefined4 *)0x0) {
    *local_10 = 0;
  }
  if (local_10 + 1 != (undefined4 *)0x0) {
    local_10[1] = 0;
  }
  if (local_10 + 2 != (undefined4 *)0x0) {
    local_10[2] = 0;
  }
  *(undefined1 *)((int)local_10 + 0x11) = 0;
  *(undefined1 *)(local_10 + 4) = 1;
  *(undefined1 *)((int)local_10 + 0x11) = 1;
  local_10[1] = local_10;
  *local_10 = local_10;
  local_10[2] = local_10;
  local_c = 0;
  iVar5 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar6 = *(int **)(iVar5 + 4);
  piVar7 = (int *)*piVar6;
  while (piVar7 != piVar6) {
    piVar6 = (int *)(**(code **)(*(int *)piVar7[4] + 0x24))(DAT_00903490,DAT_009034ac);
    if (piVar6 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
      iStack_20 = (**(code **)(*piVar6 + 8))(DAT_009034b0);
      if (iStack_20 != 0) {
        FUN_00831410(auStack_1c,&iStack_20);
      }
    }
    FUN_00742f70();
    piVar6 = *(int **)(iVar5 + 4);
  }
  iVar5 = (**(code **)(*DAT_0097d764 + 0x2c))();
  piVar6 = (int *)**(int **)(iVar5 + 4);
  if (piVar6 != *(int **)(iVar5 + 4)) {
    do {
      piVar7 = (int *)(**(code **)(*(int *)piVar6[4] + 0x24))(DAT_00903490,DAT_009034ac);
      if (piVar7 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
        iStack_20 = (**(code **)(*piVar7 + 8))(DAT_009034b0);
        if (iStack_20 != 0) {
          FUN_00831410(auStack_1c,&iStack_20);
        }
      }
      if (*(char *)((int)piVar6 + 0x15) == '\0') {
        piVar7 = (int *)piVar6[2];
        if (*(char *)((int)piVar7 + 0x15) == '\0') {
          cVar1 = *(char *)(*piVar7 + 0x15);
          piVar6 = piVar7;
          piVar7 = (int *)*piVar7;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar7 + 0x15);
            piVar6 = piVar7;
            piVar7 = (int *)*piVar7;
          }
        }
        else {
          cVar1 = *(char *)(piVar6[1] + 0x15);
          piVar4 = (int *)piVar6[1];
          piVar7 = piVar6;
          while ((piVar6 = piVar4, cVar1 == '\0' && (piVar7 == (int *)piVar6[2]))) {
            cVar1 = *(char *)(piVar6[1] + 0x15);
            piVar4 = (int *)piVar6[1];
            piVar7 = piVar6;
          }
        }
      }
    } while (piVar6 != *(int **)(iVar5 + 4));
  }
  puVar8 = (undefined4 *)*local_10;
  if (puVar8 != local_10) {
    do {
      (**(code **)(*DAT_009a9464 + 0x78))(puVar8[3]);
      if (*(char *)((int)puVar8 + 0x11) == '\0') {
        puVar2 = (undefined4 *)puVar8[2];
        if (*(char *)((int)puVar2 + 0x11) == '\0') {
          cVar1 = *(char *)((int)*puVar2 + 0x11);
          puVar8 = puVar2;
          puVar2 = (undefined4 *)*puVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)((int)*puVar2 + 0x11);
            puVar8 = puVar2;
            puVar2 = (undefined4 *)*puVar2;
          }
        }
        else {
          cVar1 = *(char *)((int)puVar8[1] + 0x11);
          puVar3 = (undefined4 *)puVar8[1];
          puVar2 = puVar8;
          while ((puVar8 = puVar3, cVar1 == '\0' && (puVar2 == (undefined4 *)puVar8[2]))) {
            cVar1 = *(char *)((int)puVar8[1] + 0x11);
            puVar3 = (undefined4 *)puVar8[1];
            puVar2 = puVar8;
          }
        }
      }
    } while (puVar8 != local_10);
  }
  FUN_0044bc70(&iStack_20,*local_10,local_10);
  FUN_0045bb60(local_10);
  return;
}


