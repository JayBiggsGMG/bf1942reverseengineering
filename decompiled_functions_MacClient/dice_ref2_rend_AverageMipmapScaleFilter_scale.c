/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::scale
 * Entry: 00225874
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::scale(dice::ref2::rend::ITexture2D*, int,
   dice::ref2::rend::ITexture2D*, int) */

undefined8 __thiscall
dice::ref2::rend::AverageMipmapScaleFilter::scale
          (AverageMipmapScaleFilter *this,ITexture2D *param_1,int param_2,ITexture2D *param_3,
          int param_4)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  int *piVar4;
  longlong lVar3;
  uint uVar8;
  uint uVar9;
  undefined8 uVar5;
  char cVar12;
  byte *pbVar10;
  longlong lVar6;
  uint *puVar11;
  longlong lVar7;
  ulonglong uVar13;
  undefined1 *puVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  int iVar24;
  ulonglong uVar25;
  double dVar26;
  double dVar27;
  undefined1 local_c0 [16];
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  
  uVar2 = ZEXT48(&stack0x00000000);
  local_b0 = 0x43300000;
  local_a8 = 0x43300000;
  uVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  uVar8 = uVar8 >> (param_2 & 0x3fU);
  uVar9 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  uVar9 = uVar9 >> (param_2 & 0x3fU);
  uVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  iVar19 = (int)uVar5;
  if (iVar19 == 2) {
    lVar17 = 4;
LAB_00225944:
    cVar12 = (**(code **)(*(int *)param_1 + 0x28))(param_1,0,uVar5,param_2,uVar2 - 0xd0,0);
    if (cVar12 == '\0') {
      uVar5 = 0;
    }
    else {
      cVar12 = (**(code **)(*(int *)param_3 + 0x28))(param_3,0,uVar5,param_4,uVar2 - 200,0);
      if (cVar12 == '\0') {
        uVar5 = 0;
      }
      else {
        uVar20 = param_4 - param_2;
        uVar22 = 1 << (uVar20 & 0x3f);
        uVar23 = (longlong)(int)uVar22 * (longlong)(int)uVar22;
        uVar21 = uVar22;
        if ((int)uVar8 / (int)uVar22 < 1) {
          uVar21 = uVar8;
        }
        if ((int)uVar9 / (int)uVar22 < 1) {
          uVar22 = uVar9;
        }
        dVar26 = 4503599627370496.0;
        dVar27 = 0.5;
        for (iVar19 = 0; iVar19 < (int)uVar9; iVar19 = iVar19 + uVar22) {
          for (iVar24 = 0; iVar24 < (int)uVar8; iVar24 = iVar24 + uVar21) {
            _memset(local_c0,0,0x10);
            for (iVar16 = 0; uVar18 = (uint)lVar17, iVar16 < (int)uVar22; iVar16 = iVar16 + 1) {
              for (iVar15 = 0; iVar15 < (int)uVar21; iVar15 = iVar15 + 1) {
                lVar6 = (longlong)(int)uVar18 * (longlong)(iVar24 + iVar15);
                uVar13 = 0;
                if (uVar18 != 0) {
                  if ((8 < uVar18) && (uVar18 < 0x7fffffff)) {
                    uVar25 = (ulonglong)(lVar17 + -1 << 0x20) >> 0x23;
                    lVar7 = uVar2 - 0xc0;
                    lVar3 = lVar6;
                    if (0 < (int)(uVar18 - 8)) {
                      do {
                        piVar4 = (int *)lVar7;
                        uVar13 = uVar13 + 8;
                        pbVar10 = (byte *)lVar3;
                        *piVar4 = *piVar4 + (uint)*pbVar10;
                        piVar4[1] = piVar4[1] + (uint)pbVar10[1];
                        piVar4[2] = piVar4[2] + (uint)pbVar10[2];
                        piVar4[3] = piVar4[3] + (uint)pbVar10[3];
                        piVar4[4] = piVar4[4] + (uint)pbVar10[4];
                        piVar4[5] = piVar4[5] + (uint)pbVar10[5];
                        piVar4[6] = piVar4[6] + (uint)pbVar10[6];
                        lVar3 = lVar3 + 8;
                        piVar4[7] = piVar4[7] + (uint)pbVar10[7];
                        lVar7 = lVar7 + 0x20;
                        uVar25 = uVar25 - 1;
                      } while (uVar25 != 0);
                    }
                  }
                  lVar3 = lVar17 - uVar13;
                  lVar6 = uVar13 + lVar6;
                  lVar7 = (uVar2 - 0xc0) + (uVar13 & 0x3fffffff) * 4;
                  if ((int)uVar13 < (int)uVar18) {
                    do {
                      pbVar10 = (byte *)lVar6;
                      lVar6 = lVar6 + 1;
                      *(int *)lVar7 = *(int *)lVar7 + (uint)*pbVar10;
                      lVar7 = lVar7 + 4;
                      lVar3 = lVar3 + -1;
                    } while (lVar3 != 0);
                  }
                }
              }
            }
            uVar13 = 0;
            if (uVar18 != 0) {
              if ((8 < uVar18) && (uVar18 < 0x7fffffff)) {
                puVar1 = (undefined1 *)(uVar18 * (iVar24 >> (uVar20 & 0x3f)));
                uVar25 = (ulonglong)(lVar17 + -1 << 0x20) >> 0x23;
                lVar6 = uVar2 - 0xc0;
                puVar14 = puVar1;
                if (0 < (int)(uVar18 - 8)) {
                  do {
                    puVar11 = (uint *)lVar6;
                    iVar15 = (int)uVar13;
                    uVar13 = uVar13 + 8;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_b0,(int)((ulonglong)*puVar11 /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_a0 = (longlong)iVar16;
                    *puVar14 = (char)iVar16;
                    puVar14 = puVar14 + 8;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar11[1] /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_98 = (longlong)iVar16;
                    puVar1[iVar15 + 1] = (char)iVar16;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_b0,(int)((ulonglong)puVar11[2] /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_90 = (longlong)iVar16;
                    puVar1[iVar15 + 2] = (char)iVar16;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar11[3] /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_88 = (longlong)iVar16;
                    puVar1[iVar15 + 3] = (char)iVar16;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_b0,(int)((ulonglong)puVar11[4] /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_80 = (longlong)iVar16;
                    puVar1[iVar15 + 4] = (char)iVar16;
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar11[5] /
                                                                            (uVar23 & 0xffffffff)))
                                            - dVar26));
                    local_78 = (longlong)iVar16;
                    puVar1[iVar15 + 5] = (char)iVar16;
                    uStack_ac = (undefined4)((ulonglong)puVar11[6] / (uVar23 & 0xffffffff));
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_b0,uStack_ac) - dVar26));
                    local_70 = (longlong)iVar16;
                    puVar1[iVar15 + 6] = (char)iVar16;
                    lVar6 = lVar6 + 0x20;
                    uStack_a4 = (undefined4)((ulonglong)puVar11[7] / (uVar23 & 0xffffffff));
                    iVar16 = (int)(dVar27 + ((double)CONCAT44(local_a8,uStack_a4) - dVar26));
                    local_68 = (longlong)iVar16;
                    puVar1[iVar15 + 7] = (char)iVar16;
                    uVar25 = uVar25 - 1;
                  } while (uVar25 != 0);
                }
              }
              lVar6 = lVar17 - uVar13;
              lVar7 = (uVar2 - 0xc0) + (uVar13 & 0x3fffffff) * 4;
              lVar3 = (longlong)(int)uVar18 * (longlong)(iVar24 >> (uVar20 & 0x3f)) + uVar13;
              if ((int)uVar13 < (int)uVar18) {
                do {
                  puVar11 = (uint *)lVar7;
                  lVar7 = lVar7 + 4;
                  uStack_ac = (undefined4)((ulonglong)*puVar11 / (uVar23 & 0xffffffff));
                  iVar16 = (int)(dVar27 + ((double)CONCAT44(local_b0,uStack_ac) - dVar26));
                  local_68 = (longlong)iVar16;
                  *(undefined1 *)lVar3 = (char)iVar16;
                  lVar3 = lVar3 + 1;
                  lVar6 = lVar6 + -1;
                } while (lVar6 != 0);
              }
            }
          }
        }
        cVar12 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,param_2);
        if (cVar12 == '\0') {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*(int *)param_3 + 0x2c))(param_3,param_4);
        }
      }
    }
  }
  else {
    if (iVar19 < 2) {
      if (0 < iVar19) {
        lVar17 = 3;
        goto LAB_00225944;
      }
    }
    else if ((iVar19 < 0xb) && (7 < iVar19)) {
      lVar17 = 1;
      goto LAB_00225944;
    }
    uVar5 = 0;
  }
  return uVar5;
}


