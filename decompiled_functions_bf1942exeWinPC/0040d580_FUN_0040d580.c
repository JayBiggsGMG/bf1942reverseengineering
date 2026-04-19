// Function: FUN_0040d580
// Address: 0040d580


void __fastcall FUN_0040d580(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  
  iVar7 = *DAT_0097d768;
  uVar4 = (**(code **)(*param_1 + 0x60))(1);
  piVar5 = (int *)(**(code **)(iVar7 + 0x2c))(uVar4);
  if (piVar5 != (int *)0x0) {
    iVar7 = 3;
    do {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x2c))();
      (**(code **)(*piVar6 + 0x10))();
      (**(code **)(*piVar6 + 0x14))();
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  iVar7 = *DAT_0097d768;
  uVar4 = (**(code **)(*param_1 + 0x60))(2);
  piVar5 = (int *)(**(code **)(iVar7 + 0x2c))(uVar4);
  if (piVar5 != (int *)0x0) {
    iVar7 = 3;
    do {
      piVar6 = (int *)(**(code **)(*piVar5 + 0x2c))();
      (**(code **)(*piVar6 + 0x10))();
      (**(code **)(*piVar6 + 0x14))();
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  piVar5 = *(int **)param_1[0x14];
  if (piVar5 != (int *)param_1[0x14]) {
    do {
      piVar6 = (int *)(**(code **)(*DAT_0097d768 + 0x2c))(piVar5 + 4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x38))();
      }
      if (*(char *)((int)piVar5 + 0x2d) == '\0') {
        piVar6 = (int *)piVar5[2];
        if (*(char *)((int)piVar6 + 0x2d) == '\0') {
          cVar1 = *(char *)(*piVar6 + 0x2d);
          piVar5 = piVar6;
          piVar6 = (int *)*piVar6;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*piVar6 + 0x2d);
            piVar5 = piVar6;
            piVar6 = (int *)*piVar6;
          }
        }
        else {
          cVar1 = *(char *)(piVar5[1] + 0x2d);
          piVar3 = (int *)piVar5[1];
          piVar6 = piVar5;
          while ((piVar5 = piVar3, cVar1 == '\0' && (piVar6 == (int *)piVar5[2]))) {
            cVar1 = *(char *)(piVar5[1] + 0x2d);
            piVar3 = (int *)piVar5[1];
            piVar6 = piVar5;
          }
        }
      }
    } while (piVar5 != (int *)param_1[0x14]);
  }
  iVar7 = (**(code **)(*DAT_0097d764 + 0xc0))();
  puVar2 = *(undefined4 **)(iVar7 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puVar2;
  }
  if (puVar8 != puVar2) {
    do {
      if ((int *)puVar8[2] != (int *)0x0) {
        (**(code **)(*(int *)puVar8[2] + 0x38))();
      }
      puVar8 = (undefined4 *)*puVar8;
    } while (puVar8 != *(undefined4 **)(iVar7 + 4));
  }
  return;
}


