// Function: FUN_00792420
// Address: 00792420


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00792420(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  char cVar11;
  int *piVar12;
  bool bVar13;
  float10 fVar14;
  int *piStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  float fStack_58;
  undefined4 *puStack_54;
  int *piStack_50;
  undefined4 local_4c;
  float fStack_48;
  undefined4 *puStack_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined1 auStack_38 [8];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 *local_14;
  undefined4 local_10;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_3c = (undefined4 *)FUN_0045baf0(0x10);
  if (local_3c != (undefined4 *)0x0) {
    *local_3c = local_3c;
  }
  if (local_3c + 1 != (undefined4 *)0x0) {
    local_3c[1] = local_3c;
  }
  local_4 = 0;
  local_8 = local_3c;
  local_40 = (undefined4 *)FUN_0045baf0(0x10);
  if (local_40 != (undefined4 *)0x0) {
    *local_40 = local_40;
  }
  if (local_40 + 1 != (undefined4 *)0x0) {
    local_40[1] = local_40;
  }
  local_10 = 0;
  bVar13 = true;
  local_14 = local_40;
  local_4c = FUN_00722910();
  uVar5 = (**(code **)(*DAT_00a89778 + 4))();
  FUN_0045baf0(uVar5);
  puStack_44 = (undefined4 *)FUN_00727470();
  if (0 < (int)uVar5) {
    puVar6 = puStack_44;
    for (uVar10 = uVar5 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
  }
  uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar5;
  *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 01";
  *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
  puVar6 = (undefined4 *)FUN_0045baf0(0xc);
  if (puVar6 != (undefined4 *)0x0) {
    *puVar6 = puVar6;
  }
  if (puVar6 + 1 != (undefined4 *)0x0) {
    puVar6[1] = puVar6;
  }
  iVar8 = *(int *)(param_1 + 4);
  uStack_1c = 0;
  puStack_54 = puVar6;
  puStack_20 = puVar6;
  if (*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 0x5c) == _DAT_008c41ac) {
    fStack_5c = 1.0;
    fStack_58 = 0.0;
  }
  else if ((*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 0x60) == _DAT_008c41ac)
          && (*(float *)(*(int *)(iVar8 + 0x2c + *(int *)(iVar8 + 0x40) * 4) + 100) == _DAT_008c41ac
             )) {
    fStack_5c = 0.0;
    fStack_58 = 1.0;
  }
  else {
    fVar14 = (float10)FUN_00735190();
    fStack_5c = (float)fVar14;
    fVar14 = (float10)FUN_00735190();
    fStack_58 = (float)((float10)_DAT_008c53c8 - fVar14);
  }
  piVar12 = (int *)**(int **)(param_1 + 0x50);
  piStack_64 = piVar12;
  if (piVar12 != *(int **)(param_1 + 0x50)) {
    do {
      DAT_00a78680 = DAT_00a78680 + 1 & DAT_00959f20;
      *(char **)(&DAT_00a78660 + DAT_00a78680 * 4) = "SAI::distributeResources 20";
      *(undefined4 *)(&DAT_00a78640 + DAT_00a78680 * 4) = 0;
      if (*(int *)(*(int *)(param_1 + 0x5c) + piVar12[3] * 4) == 0) {
        if (*(char *)((int)piVar12 + 0x11) == '\0') {
          piVar1 = (int *)piVar12[2];
          if (*(char *)((int)piVar1 + 0x11) == '\0') {
            cVar11 = *(char *)(*piVar1 + 0x11);
            piVar12 = piVar1;
            piVar1 = (int *)*piVar1;
            while (piStack_64 = piVar12, cVar11 == '\0') {
              cVar11 = *(char *)(*piVar1 + 0x11);
              piVar12 = piVar1;
              piVar1 = (int *)*piVar1;
            }
          }
          else {
            cVar11 = *(char *)(piVar12[1] + 0x11);
            piVar7 = (int *)piVar12[1];
            piVar1 = piVar12;
            while ((piVar12 = piVar7, piStack_64 = piVar12, cVar11 == '\0' &&
                   (piVar1 == (int *)piVar12[2]))) {
              cVar11 = *(char *)(piVar12[1] + 0x11);
              piVar7 = (int *)piVar12[1];
              piVar1 = piVar12;
            }
          }
        }
      }
      else {
        uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
        DAT_00a78680 = uVar5;
        *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 24";
        *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
        uVar5 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_1 + 0x5c) + piVar12[3] * 4) +
                            0xcc))();
        if ((((uVar5 & 0xffff) == 0) ||
            (piVar1 = (int *)(*DAT_00a786f0 + -8 + (uVar5 & 0xffff) * 8),
            *(short *)((int)piVar1 + 6) != (short)(uVar5 >> 0x10))) ||
           (piVar1 = (int *)*piVar1, piStack_50 = piVar1, piVar1 == (int *)0x0)) {
          FUN_00561010();
          piVar12 = piStack_64;
        }
        else {
          uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
          DAT_00a78680 = uVar5;
          *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 25";
          *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
          piVar7 = (int *)FUN_00722b80(*(undefined4 *)
                                        (*(int *)(*(int *)(param_1 + 0x5c) + piVar12[3] * 4) + 0xc))
          ;
          if (piVar7 == (int *)0x0) {
            if (((uint)piVar1[4] >> 3 & 1) == 0) {
              FUN_00561010();
              piVar12 = piStack_64;
              puVar6 = puStack_54;
            }
            else {
              if ((piVar1 == (int *)0xffffffdc) || (piVar1[0xb] == 0)) {
                uVar9 = 0xffffffff;
              }
              else {
                iVar8 = (**(code **)(**(int **)(*(int *)(piVar1[0xb] + 4) + 0x20) + 0x94))(2);
                uVar9 = *(undefined4 *)(*(int *)(iVar8 + 0x14) + 4);
              }
              puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x18))();
              uStack_28 = puVar6[2];
              uStack_2c = puVar6[1];
              uStack_30 = *puVar6;
              if (piVar1 == (int *)0xffffffdc) {
                iVar8 = 0;
              }
              else {
                iVar8 = piVar1[0xc];
              }
              iVar8 = (**(code **)(**(int **)(*(int *)(iVar8 + 4) + 0x20) + 0x94))(3);
              piVar7 = (int *)FUN_00722c60(&uStack_30,*(undefined4 *)(*(int *)(iVar8 + 8) + 0x10),
                                           uVar9,*(undefined4 *)(param_1 + 0x214));
              if (piVar7 != (int *)0x0) {
                FUN_00791170(piVar7,param_1);
                goto LAB_007927e2;
              }
              FUN_00561010();
              piVar12 = piStack_64;
              puVar6 = puStack_54;
            }
          }
          else {
            FUN_00740f90(auStack_38,piVar12[3],*(undefined4 *)(param_1 + 0x214));
LAB_007927e2:
            uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
            DAT_00a78680 = uVar5;
            *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 26";
            *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
            if (piVar7[0x3b] != *(int *)(*(int *)(*(int *)(param_1 + 0x5c) + piVar12[3] * 4) + 8)) {
              (**(code **)(*piVar7 + 0x5c))(*(undefined4 *)(param_1 + 0x214),piVar12[3]);
              iVar8 = piVar7[0x3b];
              iVar2 = *(int *)(*(int *)(param_1 + 0x5c) + piVar12[3] * 4);
              fVar14 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
              *(float *)(iVar2 + 0x14) = (float)fVar14;
              *(int *)(iVar2 + 8) = iVar8;
              uVar5 = DAT_00a78680;
            }
            uVar5 = uVar5 + 1 & DAT_00959f20;
            *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 27";
            *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
            fStack_48 = *(float *)(param_1 + 0xe0);
            piStack_50 = (int *)(*(int *)(param_1 + 0xe4) + (int)fStack_48);
            if (piStack_50 == (int *)0x0) {
              if (_DAT_008c4220 <= fStack_5c) {
                cVar11 = '\x01';
                goto LAB_007928f0;
              }
LAB_007928ee:
              cVar11 = '\0';
            }
            else {
              if (fStack_5c < _DAT_008c41ac != (fStack_5c == _DAT_008c41ac)) goto LAB_007928ee;
              if (fStack_58 < _DAT_008c41ac == (fStack_58 == _DAT_008c41ac)) {
                if ((float)(int)fStack_48 / (float)(int)piStack_50 < fStack_5c ==
                    ((float)(int)fStack_48 / (float)(int)piStack_50 == fStack_5c))
                goto LAB_007928ee;
                cVar11 = '\x01';
              }
              else {
                cVar11 = '\x01';
              }
            }
LAB_007928f0:
            uVar5 = uVar5 + 1 & DAT_00959f20;
            uStack_60 = CONCAT31(uStack_60._1_3_,cVar11);
            DAT_00a78680 = uVar5;
            *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 28";
            *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
            if (cVar11 == '\0') {
              uVar9 = FUN_00804af0();
              *(undefined4 *)(param_1 + 0xe4) = uVar9;
            }
            else {
              uVar9 = FUN_00804af0();
              *(undefined4 *)(param_1 + 0xe0) = uVar9;
            }
            fStack_48 = (float)*(int *)(param_1 + 0xe8);
            FUN_0077f0d0();
            uVar9 = FUN_00804af0();
            *(undefined4 *)(param_1 + 0xe8) = uVar9;
            bVar13 = cVar11 == '\0';
            FUN_00791360(&piStack_64,uStack_60,param_1);
            DAT_00a78680 = DAT_00a78680 + 1 & DAT_00959f20;
            *(char **)(&DAT_00a78660 + DAT_00a78680 * 4) = "SAI::distributeResources 29";
            *(undefined4 *)(&DAT_00a78640 + DAT_00a78680 * 4) = 0;
            piVar12 = piStack_64;
            puVar6 = puStack_54;
          }
        }
      }
    } while (piVar12 != *(int **)(param_1 + 0x50));
  }
  piStack_50 = (int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0xe0) +
                      *(int *)(param_1 + 0xe4));
  fVar4 = (float)(int)piStack_50;
  uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
  bVar3 = fVar4 == _DAT_008c41ac;
  DAT_00a78680 = uVar5;
  *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 30";
  *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
  if (bVar3) {
    *(undefined1 *)(param_1 + 0x25d) = 0;
  }
  else {
    if (((float)*(int *)(param_1 + 0xe0) / fVar4 <= fStack_5c * _DAT_008fb7d0) || (bVar13)) {
      *(undefined1 *)(param_1 + 0x25d) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x25d) = 1;
      *(undefined1 *)(param_1 + 0x25e) = 1;
    }
    if ((fStack_58 * _DAT_008fb7d0 < (float)*(int *)(param_1 + 0xe4) / fVar4) && (bVar13)) {
      *(undefined1 *)(param_1 + 0x25c) = 1;
      *(undefined1 *)(param_1 + 0x25e) = 1;
      goto LAB_00792a8d;
    }
  }
  *(undefined1 *)(param_1 + 0x25c) = 0;
LAB_00792a8d:
  uVar5 = DAT_00a78680 + 1 & DAT_00959f20;
  DAT_00a78680 = uVar5;
  *(char **)(&DAT_00a78660 + uVar5 * 4) = "SAI::distributeResources 31";
  *(undefined4 *)(&DAT_00a78640 + uVar5 * 4) = 0;
  FUN_0045bb60(puStack_44);
  if (puVar6 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *puVar6;
  }
  FUN_0078ffe0(&puStack_44,uVar9,puVar6);
  FUN_0045bb60(puStack_20);
  if (local_40 == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *local_40;
  }
  FUN_0078ffe0(&local_40,uVar9,local_40);
  FUN_0045bb60(local_14);
  if (local_3c == (undefined4 *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = *local_3c;
  }
  FUN_0078ffe0(&local_3c,uVar9,local_3c);
  FUN_0045bb60(local_8);
  return;
}


