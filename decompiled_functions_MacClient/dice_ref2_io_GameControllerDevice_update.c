/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::GameControllerDevice::update
 * Entry: 00282050
 * Naming: semantic
 */


/* dice::ref2::io::GameControllerDevice::update(float) */

void dice::ref2::io::GameControllerDevice::update(float param_1)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  int in_r3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  uint local_140 [2];
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (*(int **)(in_r3 + 0x3c) != (int *)0x0) {
    iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 100))((double)param_1);
    if (iVar4 < 0) {
      iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 0x1c))();
      while (iVar4 == -0x7ff8ffe2) {
        iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 0x1c))();
      }
    }
    else {
      iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 0x24))
                        (*(int **)(in_r3 + 0x3c),0x110,&local_138);
      if (-1 < iVar4) {
        bVar3 = (*(uint *)(in_r3 + 0xa0) & 1) != 0;
        if (bVar3) {
          uStack_24 = local_138 ^ 0x80000000;
          *(float *)(in_r3 + 0x18) =
               ((float)((double)(CONCAT44(local_28,local_138) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(in_r3 + 0x44);
        }
        uVar11 = (ulonglong)bVar3;
        if ((*(uint *)(in_r3 + 0xa0) & 2) != 0) {
          uStack_1c = local_134 ^ 0x80000000;
          iVar4 = in_r3 + (uint)bVar3 * 4;
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_20,local_134) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if ((*(uint *)(in_r3 + 0xa0) & 4) != 0) {
          uStack_24 = local_130 ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_28,local_130) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if ((*(uint *)(in_r3 + 0xa0) & 8) != 0) {
          uStack_1c = local_12c ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_20,local_12c) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if ((*(uint *)(in_r3 + 0xa0) & 0x10) != 0) {
          uStack_24 = local_128 ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_28,local_128) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if ((*(uint *)(in_r3 + 0xa0) & 0x20) != 0) {
          uStack_1c = local_124 ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_20,local_124) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if (0 < *(int *)(in_r3 + 0xa4)) {
          uStack_24 = local_120 ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          uVar11 = uVar11 + 1;
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_28,local_120) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if (1 < *(int *)(in_r3 + 0xa4)) {
          uStack_1c = local_11c ^ 0x80000000;
          iVar4 = in_r3 + (int)(uVar11 << 2);
          *(float *)(iVar4 + 0x18) =
               ((float)((double)(CONCAT44(local_20,local_11c) ^ 0x80000000) - 4503601774854144.0) /
               1000.0) * *(float *)(iVar4 + 0x44);
        }
        if (0 < *(int *)(in_r3 + 0xa8)) {
          puVar5 = &local_138;
          iVar4 = in_r3;
          for (iVar9 = 0; iVar9 < *(int *)(in_r3 + 0xa8); iVar9 = iVar9 + 1) {
            if ((puVar5[8] & 0xffff) == 0xffff) {
              *(undefined4 *)(iVar4 + 0x8c) = 0xffffffff;
            }
            else {
              *(uint *)(iVar4 + 0x8c) = puVar5[8];
            }
            puVar5 = puVar5 + 1;
            iVar4 = iVar4 + 4;
          }
        }
        puVar5 = &local_138;
        *(undefined4 *)(in_r3 + 0x14) = *(undefined4 *)(in_r3 + 0x10);
        *(undefined4 *)(in_r3 + 0x10) = 0;
        for (uVar8 = 0; (int)uVar8 < *(int *)(in_r3 + 0xc); uVar8 = uVar8 + 1) {
          puVar2 = puVar5 + 0xc;
          puVar5 = (uint *)((int)puVar5 + 1);
          *(uint *)(in_r3 + 0x10) =
               *(uint *)(in_r3 + 0x10) |
               ((-(*(byte *)puVar2 & 0x80) & ~(*(byte *)puVar2 & 0x80)) >> 0x1f) << (uVar8 & 0x3f);
        }
        iVar9 = 0;
        iVar4 = in_r3;
        for (iVar6 = 0; iVar6 < *(int *)(in_r3 + 0xa8); iVar6 = iVar6 + 1) {
          iVar1 = *(int *)(iVar4 + 0x8c);
          if (iVar1 == 18000) {
            *(uint *)(in_r3 + 0x10) =
                 *(uint *)(in_r3 + 0x10) | 1 << (iVar9 + *(int *)(in_r3 + 0xc) + 2U & 0x3f);
          }
          else if (iVar1 < 18000) {
            if (iVar1 == 9000) {
              *(uint *)(in_r3 + 0x10) =
                   *(uint *)(in_r3 + 0x10) | 1 << (iVar9 + *(int *)(in_r3 + 0xc) + 1U & 0x3f);
            }
            else if ((iVar1 < 9000) && (iVar1 == 0)) {
              *(uint *)(in_r3 + 0x10) =
                   *(uint *)(in_r3 + 0x10) | 1 << (*(int *)(in_r3 + 0xc) + iVar9 & 0x3fU);
            }
          }
          else if (iVar1 == 27000) {
            *(uint *)(in_r3 + 0x10) =
                 *(uint *)(in_r3 + 0x10) | 1 << (iVar9 + *(int *)(in_r3 + 0xc) + 3U & 0x3f);
          }
          iVar4 = iVar4 + 4;
          iVar9 = iVar9 + 4;
        }
        local_140[0] = 10;
        iVar4 = (**(code **)(**(int **)(in_r3 + 0x3c) + 0x28))
                          (*(int **)(in_r3 + 0x3c),0x14,&g_joyDod,local_140,0);
        if (-1 < iVar4) {
          piVar7 = &g_joyDod;
          for (uVar8 = 0; uVar8 < local_140[0]; uVar8 = uVar8 + 1) {
            for (uVar10 = 0; (int)uVar10 < *(int *)(in_r3 + 0xc); uVar10 = uVar10 + 1) {
              if ((uVar10 + 0x30 == *piVar7) && ((piVar7[1] & 0x80U) != 0)) {
                *(uint *)(in_r3 + 0x10) = *(uint *)(in_r3 + 0x10) | 1 << (uVar10 & 0x3f);
              }
            }
            iVar6 = 0;
            iVar4 = 0;
            for (iVar9 = 0; iVar9 < *(int *)(in_r3 + 0xa8); iVar9 = iVar9 + 1) {
              if (*piVar7 == iVar6 + 0x20) {
                iVar1 = piVar7[1];
                if (iVar1 == 18000) {
                  *(uint *)(in_r3 + 0x10) =
                       *(uint *)(in_r3 + 0x10) | 1 << (iVar4 + *(int *)(in_r3 + 0xc) + 2U & 0x3f);
                }
                else if (iVar1 < 18000) {
                  if (iVar1 == 9000) {
                    *(uint *)(in_r3 + 0x10) =
                         *(uint *)(in_r3 + 0x10) | 1 << (iVar4 + *(int *)(in_r3 + 0xc) + 1U & 0x3f);
                  }
                  else if ((iVar1 < 9000) && (iVar1 == 0)) {
                    *(uint *)(in_r3 + 0x10) =
                         *(uint *)(in_r3 + 0x10) | 1 << (*(int *)(in_r3 + 0xc) + iVar4 & 0x3fU);
                  }
                }
                else if (iVar1 == 27000) {
                  *(uint *)(in_r3 + 0x10) =
                       *(uint *)(in_r3 + 0x10) | 1 << (iVar4 + *(int *)(in_r3 + 0xc) + 3U & 0x3f);
                }
              }
              iVar4 = iVar4 + 4;
              iVar6 = iVar6 + 4;
            }
            piVar7 = piVar7 + 5;
          }
        }
      }
    }
  }
  return;
}


