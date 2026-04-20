/*
 * Program: Battlefield 1942
 * Function: dice::ref2::rend::AverageMipmapScaleFilter::generateMipmaps
 * Entry: 00225e44
 * Naming: semantic
 */


/* dice::ref2::rend::AverageMipmapScaleFilter::generateMipmaps(dice::ref2::rend::ITexture2D*) */

undefined8 __thiscall
dice::ref2::rend::AverageMipmapScaleFilter::generateMipmaps
          (AverageMipmapScaleFilter *this,ITexture2D *param_1)

{
  undefined1 *puVar1;
  ulonglong uVar2;
  int *piVar4;
  longlong lVar3;
  int iVar8;
  int iVar9;
  undefined8 uVar5;
  char cVar11;
  byte *pbVar10;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar12;
  uint *puVar14;
  longlong lVar13;
  undefined1 *puVar15;
  int iVar16;
  int iVar17;
  longlong lVar18;
  uint uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  ulonglong uVar26;
  double dVar27;
  double dVar28;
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
  iVar8 = (**(code **)(*(int *)param_1 + 0x30))(param_1);
  iVar9 = (**(code **)(*(int *)param_1 + 0x34))(param_1);
  uVar5 = (**(code **)(*(int *)param_1 + 0x10))(param_1);
  iVar20 = (int)uVar5;
  if (iVar20 == 2) {
    lVar18 = 4;
LAB_00225f14:
    cVar11 = (**(code **)(*(int *)param_1 + 0x28))(param_1,0,uVar5,0,uVar2 - 0xd0,1);
    if (cVar11 == '\0') {
      uVar5 = 0;
    }
    else {
      dVar27 = 4503599627370496.0;
      uVar21 = 1;
      dVar28 = 0.5;
      while( true ) {
        uVar7 = (**(code **)(*(int *)param_1 + 0x20))(param_1);
        uVar22 = (uint)uVar21;
        if ((uVar7 & 0xffffffff) <= (uVar21 & 0xffffffff)) break;
        cVar11 = (**(code **)(*(int *)param_1 + 0x28))(param_1,0,uVar5,uVar21,uVar2 - 200,0);
        if (cVar11 == '\0') {
          return 0;
        }
        iVar20 = 1 << (uVar22 & 0x3f);
        iVar23 = iVar20;
        if (iVar8 / iVar20 < 1) {
          iVar23 = iVar8;
        }
        if (iVar9 / iVar20 < 1) {
          iVar20 = iVar9;
        }
        uVar7 = (longlong)iVar23 * (longlong)iVar20;
        for (iVar25 = 0; iVar25 < iVar9; iVar25 = iVar25 + iVar20) {
          for (iVar24 = 0; iVar24 < iVar8; iVar24 = iVar24 + iVar23) {
            _memset(local_c0,0,0x10);
            for (iVar16 = 0; uVar19 = (uint)lVar18, iVar16 < iVar20; iVar16 = iVar16 + 1) {
              for (iVar17 = 0; iVar17 < iVar23; iVar17 = iVar17 + 1) {
                lVar12 = (longlong)(int)uVar19 * (longlong)(iVar24 + iVar17);
                uVar6 = 0;
                if (uVar19 != 0) {
                  if ((8 < uVar19) && (uVar19 < 0x7fffffff)) {
                    uVar26 = (ulonglong)(lVar18 + -1 << 0x20) >> 0x23;
                    lVar13 = uVar2 - 0xc0;
                    lVar3 = lVar12;
                    if (0 < (int)(uVar19 - 8)) {
                      do {
                        piVar4 = (int *)lVar13;
                        uVar6 = uVar6 + 8;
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
                        lVar13 = lVar13 + 0x20;
                        uVar26 = uVar26 - 1;
                      } while (uVar26 != 0);
                    }
                  }
                  lVar3 = lVar18 - uVar6;
                  lVar12 = uVar6 + lVar12;
                  lVar13 = (uVar2 - 0xc0) + (uVar6 & 0x3fffffff) * 4;
                  if ((int)uVar6 < (int)uVar19) {
                    do {
                      pbVar10 = (byte *)lVar12;
                      lVar12 = lVar12 + 1;
                      *(int *)lVar13 = *(int *)lVar13 + (uint)*pbVar10;
                      lVar13 = lVar13 + 4;
                      lVar3 = lVar3 + -1;
                    } while (lVar3 != 0);
                  }
                }
              }
            }
            uVar6 = 0;
            if (uVar19 != 0) {
              if ((8 < uVar19) && (uVar19 < 0x7fffffff)) {
                puVar1 = (undefined1 *)(uVar19 * (iVar24 >> (uVar22 & 0x3f)));
                uVar26 = (ulonglong)(lVar18 + -1 << 0x20) >> 0x23;
                lVar12 = uVar2 - 0xc0;
                puVar15 = puVar1;
                if (0 < (int)(uVar19 - 8)) {
                  do {
                    puVar14 = (uint *)lVar12;
                    iVar17 = (int)uVar6;
                    uVar6 = uVar6 + 8;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_b0,(int)((ulonglong)*puVar14 /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_a0 = (longlong)iVar16;
                    *puVar15 = (char)iVar16;
                    puVar15 = puVar15 + 8;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar14[1] /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_98 = (longlong)iVar16;
                    puVar1[iVar17 + 1] = (char)iVar16;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_b0,(int)((ulonglong)puVar14[2] /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_90 = (longlong)iVar16;
                    puVar1[iVar17 + 2] = (char)iVar16;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar14[3] /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_88 = (longlong)iVar16;
                    puVar1[iVar17 + 3] = (char)iVar16;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_b0,(int)((ulonglong)puVar14[4] /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_80 = (longlong)iVar16;
                    puVar1[iVar17 + 4] = (char)iVar16;
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_a8,(int)((ulonglong)puVar14[5] /
                                                                            (uVar7 & 0xffffffff))) -
                                            dVar27));
                    local_78 = (longlong)iVar16;
                    puVar1[iVar17 + 5] = (char)iVar16;
                    uStack_ac = (undefined4)((ulonglong)puVar14[6] / (uVar7 & 0xffffffff));
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_b0,uStack_ac) - dVar27));
                    local_70 = (longlong)iVar16;
                    puVar1[iVar17 + 6] = (char)iVar16;
                    lVar12 = lVar12 + 0x20;
                    uStack_a4 = (undefined4)((ulonglong)puVar14[7] / (uVar7 & 0xffffffff));
                    iVar16 = (int)(dVar28 + ((double)CONCAT44(local_a8,uStack_a4) - dVar27));
                    local_68 = (longlong)iVar16;
                    puVar1[iVar17 + 7] = (char)iVar16;
                    uVar26 = uVar26 - 1;
                  } while (uVar26 != 0);
                }
              }
              lVar12 = lVar18 - uVar6;
              lVar13 = (uVar2 - 0xc0) + (uVar6 & 0x3fffffff) * 4;
              lVar3 = (longlong)(int)uVar19 * (longlong)(iVar24 >> (uVar22 & 0x3f)) + uVar6;
              if ((int)uVar6 < (int)uVar19) {
                do {
                  puVar14 = (uint *)lVar13;
                  lVar13 = lVar13 + 4;
                  uStack_ac = (undefined4)((ulonglong)*puVar14 / (uVar7 & 0xffffffff));
                  iVar16 = (int)(dVar28 + ((double)CONCAT44(local_b0,uStack_ac) - dVar27));
                  local_68 = (longlong)iVar16;
                  *(undefined1 *)lVar3 = (char)iVar16;
                  lVar3 = lVar3 + 1;
                  lVar12 = lVar12 + -1;
                } while (lVar12 != 0);
              }
            }
          }
        }
        cVar11 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,uVar21);
        if (cVar11 == '\0') {
          return 0;
        }
        uVar21 = uVar21 + 1;
      }
      (**(code **)(*(int *)param_1 + 0x2c))(param_1,0);
      uVar5 = 1;
    }
  }
  else {
    if (iVar20 < 2) {
      if (0 < iVar20) {
        lVar18 = 3;
        goto LAB_00225f14;
      }
    }
    else if ((iVar20 < 0xb) && (7 < iVar20)) {
      lVar18 = 1;
      goto LAB_00225f14;
    }
    uVar5 = 0;
  }
  return uVar5;
}


