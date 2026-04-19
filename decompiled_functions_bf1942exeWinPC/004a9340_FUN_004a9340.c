// Function: FUN_004a9340
// Address: 004a9340


void __fastcall FUN_004a9340(int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puStack_ec;
  undefined **appuStack_e4 [2];
  undefined4 uStack_dc;
  char cStack_d8;
  undefined1 uStack_d7;
  int aiStack_d6 [10];
  undefined2 auStack_ae [11];
  undefined **appuStack_98 [2];
  undefined4 uStack_90;
  char cStack_8c;
  undefined1 uStack_8b;
  int aiStack_8a [10];
  undefined2 auStack_62 [11];
  undefined **appuStack_4c [2];
  undefined4 uStack_44;
  char cStack_40;
  undefined1 uStack_3f;
  int aiStack_3e [10];
  undefined2 auStack_16 [11];
  
  *(undefined1 *)(param_1 + 0xea) = 0;
  iVar5 = (**(code **)(*DAT_0097d76c + 0x2c))();
  puVar2 = *(undefined4 **)(iVar5 + 4);
  if (puVar2 == (undefined4 *)0x0) {
    puStack_ec = (undefined4 *)0x0;
  }
  else {
    puStack_ec = (undefined4 *)*puVar2;
  }
  if (puStack_ec != puVar2) {
    do {
      piVar6 = (int *)FUN_00406a20();
      piVar8 = (int *)piVar6[0x3f];
      piVar9 = (int *)*piVar8;
      if (piVar9 != piVar8) {
        do {
          iVar7 = 0;
          uStack_dc = 0;
          appuStack_e4[0] = &PTR_LAB_008db88c;
          if (piVar9 != piVar8) {
            do {
              if (9 < iVar7) break;
              aiStack_d6[iVar7] = piVar9[3];
              auStack_ae[iVar7] = (short)piVar9[4];
              iVar7 = iVar7 + 1;
              if (*(char *)((int)piVar9 + 0x15) == '\0') {
                piVar3 = (int *)piVar9[2];
                if (*(char *)((int)piVar3 + 0x15) == '\0') {
                  cVar1 = *(char *)(*piVar3 + 0x15);
                  piVar9 = piVar3;
                  piVar3 = (int *)*piVar3;
                  while (cVar1 == '\0') {
                    cVar1 = *(char *)(*piVar3 + 0x15);
                    piVar9 = piVar3;
                    piVar3 = (int *)*piVar3;
                  }
                }
                else {
                  cVar1 = *(char *)(piVar9[1] + 0x15);
                  piVar4 = (int *)piVar9[1];
                  piVar3 = piVar9;
                  while ((piVar9 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar9[2]))) {
                    cVar1 = *(char *)(piVar9[1] + 0x15);
                    piVar4 = (int *)piVar9[1];
                    piVar3 = piVar9;
                  }
                }
              }
            } while (piVar9 != piVar8);
            if (iVar7 != 0) {
              cStack_d8 = (char)iVar7 + -1;
              uStack_d7 = (**(code **)(*piVar6 + 0x44))();
              (**(code **)(*param_1 + 0x158))(appuStack_e4,1);
            }
          }
          piVar8 = (int *)piVar6[0x3f];
          appuStack_e4[0] = &PTR_LAB_008d8450;
        } while (piVar9 != piVar8);
      }
      piVar8 = (int *)piVar6[0x42];
      piVar9 = (int *)*piVar8;
      if (piVar9 != piVar8) {
        do {
          iVar7 = 0;
          uStack_90 = 0;
          appuStack_98[0] = &PTR_LAB_008db8a4;
          if (piVar9 != piVar8) {
            do {
              if (9 < iVar7) break;
              aiStack_8a[iVar7] = piVar9[3];
              auStack_62[iVar7] = (short)piVar9[4];
              iVar7 = iVar7 + 1;
              if (*(char *)((int)piVar9 + 0x15) == '\0') {
                piVar3 = (int *)piVar9[2];
                if (*(char *)((int)piVar3 + 0x15) == '\0') {
                  cVar1 = *(char *)(*piVar3 + 0x15);
                  piVar9 = piVar3;
                  piVar3 = (int *)*piVar3;
                  while (cVar1 == '\0') {
                    cVar1 = *(char *)(*piVar3 + 0x15);
                    piVar9 = piVar3;
                    piVar3 = (int *)*piVar3;
                  }
                }
                else {
                  cVar1 = *(char *)(piVar9[1] + 0x15);
                  piVar4 = (int *)piVar9[1];
                  piVar3 = piVar9;
                  while ((piVar9 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar9[2]))) {
                    cVar1 = *(char *)(piVar9[1] + 0x15);
                    piVar4 = (int *)piVar9[1];
                    piVar3 = piVar9;
                  }
                }
              }
            } while (piVar9 != piVar8);
            if (iVar7 != 0) {
              cStack_8c = (char)iVar7 + -1;
              uStack_8b = (**(code **)(*piVar6 + 0x44))();
              (**(code **)(*param_1 + 0x158))(appuStack_98,1);
            }
          }
          piVar8 = (int *)piVar6[0x42];
          appuStack_98[0] = &PTR_LAB_008d8450;
        } while (piVar9 != piVar8);
      }
      piVar9 = (int *)piVar6[0x45];
      piVar8 = (int *)*piVar9;
      if (piVar8 != piVar9) {
        do {
          iVar7 = 0;
          uStack_44 = 0;
          appuStack_4c[0] = &PTR_LAB_008db8bc;
          if (piVar8 != piVar9) {
            do {
              if (9 < iVar7) break;
              aiStack_3e[iVar7] = piVar8[3];
              auStack_16[iVar7] = (short)piVar8[4];
              iVar7 = iVar7 + 1;
              if (*(char *)((int)piVar8 + 0x15) == '\0') {
                piVar3 = (int *)piVar8[2];
                if (*(char *)((int)piVar3 + 0x15) == '\0') {
                  cVar1 = *(char *)(*piVar3 + 0x15);
                  piVar8 = piVar3;
                  piVar3 = (int *)*piVar3;
                  while (cVar1 == '\0') {
                    cVar1 = *(char *)(*piVar3 + 0x15);
                    piVar8 = piVar3;
                    piVar3 = (int *)*piVar3;
                  }
                }
                else {
                  cVar1 = *(char *)(piVar8[1] + 0x15);
                  piVar4 = (int *)piVar8[1];
                  piVar3 = piVar8;
                  while ((piVar8 = piVar4, cVar1 == '\0' && (piVar3 == (int *)piVar8[2]))) {
                    cVar1 = *(char *)(piVar8[1] + 0x15);
                    piVar4 = (int *)piVar8[1];
                    piVar3 = piVar8;
                  }
                }
              }
            } while (piVar8 != piVar9);
            if (iVar7 != 0) {
              cStack_40 = (char)iVar7 + -1;
              uStack_3f = (**(code **)(*piVar6 + 0x44))();
              (**(code **)(*param_1 + 0x158))(appuStack_4c,1);
            }
          }
          piVar9 = (int *)piVar6[0x45];
          appuStack_4c[0] = &PTR_LAB_008d8450;
        } while (piVar8 != piVar9);
      }
      puStack_ec = (undefined4 *)*puStack_ec;
    } while (puStack_ec != *(undefined4 **)(iVar5 + 4));
  }
  return;
}


