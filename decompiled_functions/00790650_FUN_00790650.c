// Function: FUN_00790650
// Address: 00790650


void FUN_00790650(void)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *unaff_EBX;
  undefined4 *puVar12;
  float10 fVar13;
  int *local_44;
  float fStack_3c;
  int local_38;
  float fStack_34;
  int local_30;
  float fStack_2c;
  int *local_28;
  undefined4 local_24;
  int iStack_20;
  int local_1c;
  int iStack_18;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar2 = DAT_00a897d4;
  local_38 = 0;
  local_24 = DAT_00a89778;
  FUN_00722910();
  local_1c = FUN_007eb800();
  local_44 = *(int **)(local_1c + 4);
  if (local_44 != *(int **)(local_1c + 8)) {
    do {
      local_28 = (int *)FUN_007406b0(*(undefined4 *)(local_30 + 0x214));
      iVar4 = (**(code **)(*(int *)*local_44 + 4))();
      if (iVar4 == 0) {
        fStack_34 = (float)(*local_44 + 0x130);
        local_38 = *(int *)local_28[1];
        if (local_38 != local_28[1]) {
          do {
            piVar5 = (int *)(**(code **)(*piVar2 + 0x18))(*(undefined4 *)(local_38 + 0xc));
            uVar6 = (**(code **)(*piVar5 + 0xcc))();
            if (((((uVar6 & 0xffff) == 0) ||
                 (piVar5 = (int *)(*DAT_00a786f0 + -8 + (uVar6 & 0xffff) * 8),
                 *(short *)((int)piVar5 + 6) != (short)(uVar6 >> 0x10))) ||
                (piVar5 = (int *)*piVar5, piVar5 == (int *)0x0)) ||
               ((piVar5 == (int *)0xffffffdc || (piVar5[0xc] == 0)))) {
LAB_00790878:
              FUN_00561010();
            }
            else {
              iVar4 = (**(code **)(**(int **)(*(int *)(piVar5[0xc] + 4) + 0x20) + 0x94))(3);
              uVar1 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x10);
              local_28 = (int *)(**(code **)(*local_28 + 0x5c))(uVar1);
              piVar10 = (int *)*unaff_EBX;
              piVar7 = (int *)(**(code **)(*piVar5 + 0x18))();
              iStack_18 = piVar7[2];
              local_1c = piVar7[1];
              iStack_20 = *piVar7;
              fVar13 = (float10)(**(code **)(*piVar10 + 0x58))
                                          (&iStack_20,*(undefined4 *)(local_38 + 0x214));
              fStack_2c = (float)fVar13;
              puVar12 = *(undefined4 **)((int)fStack_34 + 4);
              if (puVar12 != *(undefined4 **)((int)fStack_34 + 8)) {
                do {
                  cVar3 = FUN_00740750(iStack_20);
                  if (((cVar3 != '\0') && (cVar3 = FUN_007407c0(uVar1), cVar3 == '\0')) &&
                     ((iVar4 = (**(code **)(*(int *)*puVar12 + 4))(), iVar4 == 0 &&
                      (cVar3 = FUN_0073c420(uVar1), cVar3 == '\0')))) {
                    puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x18))();
                    uStack_4 = puVar8[2];
                    uStack_c = *puVar8;
                    uStack_8 = puVar8[1];
                    fVar13 = (float10)(**(code **)(*(int *)*puVar12 + 0x58))
                                                (&uStack_c,*(undefined4 *)(local_30 + 0x214));
                    if ((float10)fStack_2c < fVar13) {
                      piVar10 = (int *)*puVar12;
                      fStack_2c = (float)fVar13;
                    }
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar12 != *(undefined4 **)((int)fStack_34 + 8));
              }
              if (piVar10 == (int *)*local_44) goto LAB_00790878;
              FUN_00790240(&local_38,(int *)*local_44,piVar10,local_30);
            }
          } while (local_38 != local_28[1]);
        }
        iVar4 = local_30;
        iVar9 = FUN_007406a0(*(undefined4 *)(local_30 + 0x214));
        iStack_20 = iVar9;
        fVar13 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
        fStack_34 = (float)fVar13;
        piVar5 = (int *)**(int **)(iVar9 + 4);
        if (piVar5 != *(int **)(iVar9 + 4)) {
          do {
            piVar10 = (int *)(**(code **)(*piVar2 + 0x18))(piVar5[3]);
            (**(code **)(*piVar10 + 0xb0))();
            piVar7 = (int *)FUN_00742030();
            iVar9 = (**(code **)(*piVar7 + 0x54))(*(undefined4 *)(iVar4 + 0x214));
            iVar11 = (**(code **)(*piVar10 + 0xcc))();
            local_44 = (int *)0x420c0000;
            if (iVar11 == iVar9) {
              local_44 = (int *)0x41a00000;
            }
            iVar9 = (**(code **)(*piVar10 + 0x3c))();
            if (*(char *)(iVar9 + 5) != '\0') {
              piVar7 = (int *)(**(code **)(*piVar10 + 0x3c))();
              iVar9 = (**(code **)(*piVar7 + 0xc))();
              if ((((iVar9 == 1) &&
                   (fStack_3c <
                    fStack_34 - *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14))
                   ) && (iVar9 = (**(code **)(*piVar10 + 0x84))(), *(uint *)(iVar9 + 8) < 2)) &&
                 (cVar3 = FUN_00740b50(piVar5[3],*(undefined4 *)(iVar4 + 0x214)), cVar3 != '\0')) {
                (**(code **)(*(int *)*local_44 + 0x5c))(*(undefined4 *)(iVar4 + 0x214),piVar5[3]);
                *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14) = fStack_34;
              }
            }
            if (*(char *)((int)piVar5 + 0x11) == '\0') {
              piVar10 = (int *)piVar5[2];
              if (*(char *)((int)piVar10 + 0x11) == '\0') {
                cVar3 = *(char *)(*piVar10 + 0x11);
                piVar5 = piVar10;
                piVar10 = (int *)*piVar10;
                while (cVar3 == '\0') {
                  cVar3 = *(char *)(*piVar10 + 0x11);
                  piVar5 = piVar10;
                  piVar10 = (int *)*piVar10;
                }
              }
              else {
                cVar3 = *(char *)(piVar5[1] + 0x11);
                piVar7 = (int *)piVar5[1];
                piVar10 = piVar5;
                while ((piVar5 = piVar7, cVar3 == '\0' && (piVar10 == (int *)piVar5[2]))) {
                  cVar3 = *(char *)(piVar5[1] + 0x11);
                  piVar7 = (int *)piVar5[1];
                  piVar10 = piVar5;
                }
              }
            }
          } while (piVar5 != *(int **)(iStack_20 + 4));
        }
        iStack_20 = FUN_00740680(*(undefined4 *)(iVar4 + 0x214));
        piVar5 = (int *)**(int **)(iStack_20 + 4);
        if (piVar5 != *(int **)(iStack_20 + 4)) {
          do {
            piVar10 = (int *)(**(code **)(*piVar2 + 0x18))(piVar5[3]);
            (**(code **)(*piVar10 + 0xb0))();
            piVar7 = (int *)FUN_00742030();
            iVar9 = (**(code **)(*piVar7 + 0x54))(*(undefined4 *)(iVar4 + 0x214));
            iVar11 = (**(code **)(*piVar10 + 0xcc))();
            local_44 = (int *)0x420c0000;
            if (iVar11 == iVar9) {
              local_44 = (int *)0x41a00000;
            }
            iVar9 = (**(code **)(*piVar10 + 0x3c))();
            if (*(char *)(iVar9 + 5) != '\0') {
              piVar7 = (int *)(**(code **)(*piVar10 + 0x3c))();
              iVar9 = (**(code **)(*piVar7 + 0xc))();
              if (((iVar9 == 1) &&
                  (fStack_3c <
                   fStack_34 - *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14)))
                 && ((iVar9 = (**(code **)(*piVar10 + 0x84))(), *(uint *)(iVar9 + 8) < 2 &&
                     (cVar3 = FUN_00740b50(piVar5[3],*(undefined4 *)(iVar4 + 0x214)), cVar3 != '\0')
                     ))) {
                (**(code **)(*(int *)*local_44 + 0x5c))(*(undefined4 *)(iVar4 + 0x214),piVar5[3]);
                *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14) = fStack_34;
              }
            }
            if (*(char *)((int)piVar5 + 0x11) == '\0') {
              piVar10 = (int *)piVar5[2];
              if (*(char *)((int)piVar10 + 0x11) == '\0') {
                cVar3 = *(char *)(*piVar10 + 0x11);
                piVar5 = piVar10;
                piVar10 = (int *)*piVar10;
                while (cVar3 == '\0') {
                  cVar3 = *(char *)(*piVar10 + 0x11);
                  piVar5 = piVar10;
                  piVar10 = (int *)*piVar10;
                }
              }
              else {
                cVar3 = *(char *)(piVar5[1] + 0x11);
                piVar7 = (int *)piVar5[1];
                piVar10 = piVar5;
                while ((piVar5 = piVar7, cVar3 == '\0' && (piVar10 == (int *)piVar5[2]))) {
                  cVar3 = *(char *)(piVar5[1] + 0x11);
                  piVar7 = (int *)piVar5[1];
                  piVar10 = piVar5;
                }
              }
            }
          } while (piVar5 != *(int **)(iStack_20 + 4));
        }
        iStack_20 = FUN_00740690(*(undefined4 *)(iVar4 + 0x214));
        piVar5 = (int *)**(int **)(iStack_20 + 4);
        if (piVar5 != *(int **)(iStack_20 + 4)) {
          do {
            piVar10 = (int *)(**(code **)(*piVar2 + 0x18))(piVar5[3]);
            (**(code **)(*piVar10 + 0xb0))();
            piVar7 = (int *)FUN_00742030();
            iVar9 = (**(code **)(*piVar7 + 0x54))(*(undefined4 *)(iVar4 + 0x214));
            iVar11 = (**(code **)(*piVar10 + 0xcc))();
            local_44 = (int *)0x420c0000;
            if (iVar11 == iVar9) {
              local_44 = (int *)0x41a00000;
            }
            iVar9 = (**(code **)(*piVar10 + 0x3c))();
            if (*(char *)(iVar9 + 5) != '\0') {
              piVar7 = (int *)(**(code **)(*piVar10 + 0x3c))();
              iVar9 = (**(code **)(*piVar7 + 0xc))();
              if ((((iVar9 == 1) &&
                   (fStack_3c <
                    fStack_34 - *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14))
                   ) && (iVar9 = (**(code **)(*piVar10 + 0x84))(), *(uint *)(iVar9 + 8) < 2)) &&
                 (cVar3 = FUN_00740b50(piVar5[3],*(undefined4 *)(iVar4 + 0x214)), cVar3 != '\0')) {
                (**(code **)(*(int *)*local_44 + 0x5c))(*(undefined4 *)(iVar4 + 0x214),piVar5[3]);
                *(float *)(*(int *)(*(int *)(iVar4 + 0x5c) + piVar5[3] * 4) + 0x14) = fStack_34;
              }
            }
            if (*(char *)((int)piVar5 + 0x11) == '\0') {
              piVar10 = (int *)piVar5[2];
              if (*(char *)((int)piVar10 + 0x11) == '\0') {
                cVar3 = *(char *)(*piVar10 + 0x11);
                piVar5 = piVar10;
                piVar10 = (int *)*piVar10;
                while (cVar3 == '\0') {
                  cVar3 = *(char *)(*piVar10 + 0x11);
                  piVar5 = piVar10;
                  piVar10 = (int *)*piVar10;
                }
              }
              else {
                cVar3 = *(char *)(piVar5[1] + 0x11);
                piVar7 = (int *)piVar5[1];
                piVar10 = piVar5;
                while ((piVar5 = piVar7, cVar3 == '\0' && (piVar10 == (int *)piVar5[2]))) {
                  cVar3 = *(char *)(piVar5[1] + 0x11);
                  piVar7 = (int *)piVar5[1];
                  piVar10 = piVar5;
                }
              }
            }
          } while (piVar5 != *(int **)(iStack_20 + 4));
        }
      }
      local_44 = local_44 + 1;
    } while (local_44 != *(int **)(local_1c + 8));
  }
  return;
}


