// Function: FUN_004af3b0
// Address: 004af3b0


void __fastcall FUN_004af3b0(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 auStack_40 [16];
  
  iVar3 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar6 = *(undefined4 **)(iVar3 + 4);
  if (puVar6 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar8 = (undefined4 *)*puVar6;
  }
  if (puVar8 != puVar6) {
    do {
      piVar4 = (int *)FUN_00406a20();
      if (*(char *)((int)piVar4 + 0xa9) == '\x01') {
        FUN_004ae4a0(piVar4,0);
        cVar2 = (**(code **)(*piVar4 + 0x58))();
        if (cVar2 != '\0') {
          uStack_58 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          piVar5 = (int *)(**(code **)(*piVar4 + 0x38))();
          (**(code **)(*piVar5 + 0x38))(&uStack_58);
        }
      }
      cVar2 = (**(code **)(*piVar4 + 0x58))();
      if (cVar2 == '\0') {
        FUN_0050c070(1,0);
        puVar6 = (undefined4 *)FUN_00403db0();
        puVar10 = auStack_40;
        for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        (**(code **)(*(int *)piVar4[0x29] + 0x40))(auStack_40);
        puVar6 = (undefined4 *)FUN_004422b0(piVar4[0x2b]);
        uStack_50 = *puVar6;
        uStack_4c = puVar6[1];
        uStack_48 = puVar6[2];
        (**(code **)(*(int *)piVar4[0x29] + 0x38))(&uStack_50);
      }
      puVar8 = (undefined4 *)*puVar8;
    } while (puVar8 != *(undefined4 **)(iVar3 + 4));
  }
  iVar3 = (**(code **)(*DAT_0097d764 + 0x8c))();
  piVar4 = (int *)**(int **)(iVar3 + 4);
  if (piVar4 != *(int **)(iVar3 + 4)) {
    do {
      if ((int *)piVar4[4] == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = (**(code **)(*(int *)piVar4[4] + 8))(DAT_008dcbe8);
      }
      if (*(int *)(iVar9 + 0x50) == 0) {
        (**(code **)(*param_1 + 0x54))(piVar4[4]);
        piVar4 = (int *)**(undefined4 **)(iVar3 + 4);
      }
      else if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar5 = (int *)piVar4[2];
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          cVar2 = *(char *)(*piVar5 + 0x15);
          piVar4 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x15);
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar2 = *(char *)(piVar4[1] + 0x15);
          piVar1 = (int *)piVar4[1];
          piVar5 = piVar4;
          while ((piVar4 = piVar1, cVar2 == '\0' && (piVar5 == (int *)piVar4[2]))) {
            cVar2 = *(char *)(piVar4[1] + 0x15);
            piVar1 = (int *)piVar4[1];
            piVar5 = piVar4;
          }
        }
      }
    } while (piVar4 != *(int **)(iVar3 + 4));
  }
  iVar3 = (**(code **)(*DAT_0097d764 + 0xc4))();
  piVar4 = (int *)**(int **)(iVar3 + 4);
  if (piVar4 != *(int **)(iVar3 + 4)) {
    do {
      if (((((int *)piVar4[4] != (int *)0x0) &&
           (iVar9 = (**(code **)(*(int *)piVar4[4] + 8))(DAT_008dcbe8), iVar9 != 0)) &&
          (*(int **)(iVar9 + 0x4c) != (int *)0x0)) &&
         ((iVar7 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0xc))(), iVar7 == DAT_008dcd1c ||
          (cVar2 = (**(code **)(**(int **)(iVar9 + 0x4c) + 0x20))(), cVar2 < '\0')))) {
        (**(code **)(*param_1 + 0x54))(iVar9);
      }
      if (*(char *)((int)piVar4 + 0x15) == '\0') {
        piVar5 = (int *)piVar4[2];
        if (*(char *)((int)piVar5 + 0x15) == '\0') {
          cVar2 = *(char *)(*piVar5 + 0x15);
          piVar4 = piVar5;
          piVar5 = (int *)*piVar5;
          while (cVar2 == '\0') {
            cVar2 = *(char *)(*piVar5 + 0x15);
            piVar4 = piVar5;
            piVar5 = (int *)*piVar5;
          }
        }
        else {
          cVar2 = *(char *)(piVar4[1] + 0x15);
          piVar1 = (int *)piVar4[1];
          piVar5 = piVar4;
          while ((piVar4 = piVar1, cVar2 == '\0' && (piVar5 == (int *)piVar4[2]))) {
            cVar2 = *(char *)(piVar4[1] + 0x15);
            piVar1 = (int *)piVar4[1];
            piVar5 = piVar4;
          }
        }
      }
    } while (piVar4 != *(int **)(iVar3 + 4));
  }
  return;
}


