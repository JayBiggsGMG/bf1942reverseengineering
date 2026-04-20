/*
 * Program: Battlefield 1942
 * Function: __ZNK4dice2bf2ai9BresenhamINS1_27@unnamed@AIPathfinding_cpp@10MapTracingEE12modifiedLineEiiii
 * Entry: 008e896c
 * Naming: semantic
 */


void __ZNK4dice2bf2ai9BresenhamINS1_27_unnamed_AIPathfinding_cpp_10MapTracingEE12modifiedLineEiiii
               (int *param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  uint uStack_54;
  
  uStack_5c = param_2 ^ 0x80000000;
  local_60 = 0x43300000;
  uStack_54 = param_3 ^ 0x80000000;
  puVar1 = (uint *)*param_1;
  uVar5 = param_4 - param_2;
  local_58 = 0x43300000;
  local_110 = (float)((double)CONCAT44(0x43300000,uStack_5c) - 4503601774854144.0);
  uVar7 = param_5 - param_3;
  local_10c = (float)((double)CONCAT44(0x43300000,uStack_54) - 4503601774854144.0);
  local_108 = local_110;
  local_104 = local_10c;
  cVar4 = (**(code **)(*(int *)puVar1[4] + 0x7c))((int *)puVar1[4],puVar1[3],&local_110,puVar1[5]);
  *(char *)(puVar1 + 2) = cVar4;
  if (cVar4 != '\0') {
    *puVar1 = param_2;
    puVar1[1] = param_3;
  }
  if (*(char *)((int)puVar1 + 10) == '\0') {
    uVar3 = (ulonglong)*(byte *)(puVar1 + 2);
  }
  else {
    uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar1 + 2)) << 0x20) >> 0x25;
  }
  if (uVar3 != 0) {
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
      iVar9 = -1;
    }
    else {
      iVar9 = 1;
    }
    if ((int)uVar7 < 0) {
      uVar7 = -uVar7;
      iVar10 = -1;
    }
    else {
      iVar10 = 1;
    }
    iVar11 = (uVar5 & 0x7fffffff) * 2;
    iVar12 = (uVar7 & 0x7fffffff) * 2;
    if (iVar12 < iVar11) {
      puVar1 = (uint *)*param_1;
      dVar13 = 4503601774854144.0;
      uVar7 = uVar5;
      for (iVar8 = 0; iVar8 < (int)uVar5; iVar8 = iVar8 + 1) {
        uVar6 = uVar7 + iVar12;
        param_2 = param_2 + iVar9;
        if (iVar11 < (int)uVar6) {
          uVar6 = uVar6 + (uVar5 & 0x7fffffff) * -2;
          param_3 = param_3 + iVar10;
          if ((int)(uVar6 + uVar7) < iVar11) {
            uVar7 = param_3 - iVar10;
            puVar2 = (uint *)*param_1;
            uStack_5c = param_2 ^ 0x80000000;
            uStack_54 = uVar7 ^ 0x80000000;
            local_b0 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
            local_ac = (float)((double)(CONCAT44(local_58,uVar7) ^ 0x80000000) - dVar13);
            local_a8 = local_b0;
            local_a4 = local_ac;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_b0,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = param_2;
              puVar2[1] = uVar7;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
          }
          else {
            if (iVar11 < (int)(uVar6 + uVar7)) {
              uVar7 = param_2 - iVar9;
              puVar2 = (uint *)*param_1;
              uStack_5c = uVar7 ^ 0x80000000;
              uStack_54 = param_3 ^ 0x80000000;
              local_a0 = (float)((double)(CONCAT44(local_60,uVar7) ^ 0x80000000) - dVar13);
              local_9c = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
              local_98 = local_a0;
              local_94 = local_9c;
              cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                                ((int *)puVar2[4],puVar2[3],&local_a0,puVar2[5]);
              *(char *)(puVar2 + 2) = cVar4;
              if (cVar4 != '\0') {
                *puVar2 = uVar7;
                puVar2[1] = param_3;
              }
              if (*(char *)((int)puVar2 + 10) == '\0') {
                uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
              }
              else {
                uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
              }
              if (uVar3 == 0) {
                return;
              }
              goto LAB_008e9060;
            }
            uVar7 = param_3 - iVar10;
            puVar2 = (uint *)*param_1;
            uStack_5c = param_2 ^ 0x80000000;
            uStack_54 = uVar7 ^ 0x80000000;
            local_90 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
            local_8c = (float)((double)(CONCAT44(local_58,uVar7) ^ 0x80000000) - dVar13);
            local_88 = local_90;
            local_84 = local_8c;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_90,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = param_2;
              puVar2[1] = uVar7;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
            if (uVar3 == 0) {
              return;
            }
            uVar7 = param_2 - iVar9;
            puVar2 = (uint *)*param_1;
            uStack_5c = uVar7 ^ 0x80000000;
            uStack_54 = param_3 ^ 0x80000000;
            local_80 = (float)((double)(CONCAT44(local_60,uVar7) ^ 0x80000000) - dVar13);
            local_7c = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
            local_78 = local_80;
            local_74 = local_7c;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_80,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = uVar7;
              puVar2[1] = param_3;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
          }
          if (uVar3 == 0) {
            return;
          }
        }
LAB_008e9060:
        uStack_5c = param_2 ^ 0x80000000;
        uStack_54 = param_3 ^ 0x80000000;
        local_70 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
        local_6c = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
        local_68 = local_70;
        local_64 = local_6c;
        cVar4 = (**(code **)(*(int *)puVar1[4] + 0x7c))
                          ((int *)puVar1[4],puVar1[3],&local_70,puVar1[5]);
        *(char *)(puVar1 + 2) = cVar4;
        if (cVar4 != '\0') {
          *puVar1 = param_2;
          puVar1[1] = param_3;
        }
        if (*(char *)((int)puVar1 + 10) == '\0') {
          uVar3 = (ulonglong)*(byte *)(puVar1 + 2);
        }
        else {
          uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar1 + 2)) << 0x20) >> 0x25;
        }
        if (uVar3 == 0) {
          return;
        }
        uVar7 = uVar6;
      }
    }
    else {
      puVar1 = (uint *)*param_1;
      dVar13 = 4503601774854144.0;
      uVar5 = uVar7;
      for (iVar8 = 0; iVar8 < (int)uVar7; iVar8 = iVar8 + 1) {
        uVar6 = uVar5 + iVar11;
        param_3 = param_3 + iVar10;
        if (iVar12 < (int)uVar6) {
          uVar6 = uVar6 + (uVar7 & 0x7fffffff) * -2;
          param_2 = param_2 + iVar9;
          if ((int)(uVar6 + uVar5) < iVar12) {
            uVar5 = param_2 - iVar9;
            puVar2 = (uint *)*param_1;
            uStack_5c = uVar5 ^ 0x80000000;
            uStack_54 = param_3 ^ 0x80000000;
            local_100 = (float)((double)(CONCAT44(local_60,uVar5) ^ 0x80000000) - dVar13);
            local_fc = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
            local_f8 = local_100;
            local_f4 = local_fc;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_100,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = uVar5;
              puVar2[1] = param_3;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
          }
          else {
            if (iVar12 < (int)(uVar6 + uVar5)) {
              uVar5 = param_3 - iVar10;
              puVar2 = (uint *)*param_1;
              uStack_5c = param_2 ^ 0x80000000;
              uStack_54 = uVar5 ^ 0x80000000;
              local_f0 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
              local_ec = (float)((double)(CONCAT44(local_58,uVar5) ^ 0x80000000) - dVar13);
              local_e8 = local_f0;
              local_e4 = local_ec;
              cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                                ((int *)puVar2[4],puVar2[3],&local_f0,puVar2[5]);
              *(char *)(puVar2 + 2) = cVar4;
              if (cVar4 != '\0') {
                *puVar2 = param_2;
                puVar2[1] = uVar5;
              }
              if (*(char *)((int)puVar2 + 10) == '\0') {
                uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
              }
              else {
                uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
              }
              if (uVar3 == 0) {
                return;
              }
              goto LAB_008e8d24;
            }
            uVar5 = param_2 - iVar9;
            puVar2 = (uint *)*param_1;
            uStack_5c = uVar5 ^ 0x80000000;
            uStack_54 = param_3 ^ 0x80000000;
            local_e0 = (float)((double)(CONCAT44(local_60,uVar5) ^ 0x80000000) - dVar13);
            local_dc = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
            local_d8 = local_e0;
            local_d4 = local_dc;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_e0,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = uVar5;
              puVar2[1] = param_3;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
            if (uVar3 == 0) {
              return;
            }
            uVar5 = param_3 - iVar10;
            puVar2 = (uint *)*param_1;
            uStack_5c = param_2 ^ 0x80000000;
            uStack_54 = uVar5 ^ 0x80000000;
            local_d0 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
            local_cc = (float)((double)(CONCAT44(local_58,uVar5) ^ 0x80000000) - dVar13);
            local_c8 = local_d0;
            local_c4 = local_cc;
            cVar4 = (**(code **)(*(int *)puVar2[4] + 0x7c))
                              ((int *)puVar2[4],puVar2[3],&local_d0,puVar2[5]);
            *(char *)(puVar2 + 2) = cVar4;
            if (cVar4 != '\0') {
              *puVar2 = param_2;
              puVar2[1] = uVar5;
            }
            if (*(char *)((int)puVar2 + 10) == '\0') {
              uVar3 = (ulonglong)*(byte *)(puVar2 + 2);
            }
            else {
              uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar2 + 2)) << 0x20) >> 0x25;
            }
          }
          if (uVar3 == 0) {
            return;
          }
        }
LAB_008e8d24:
        uStack_5c = param_2 ^ 0x80000000;
        uStack_54 = param_3 ^ 0x80000000;
        local_c0 = (float)((double)(CONCAT44(local_60,param_2) ^ 0x80000000) - dVar13);
        local_bc = (float)((double)(CONCAT44(local_58,param_3) ^ 0x80000000) - dVar13);
        local_b8 = local_c0;
        local_b4 = local_bc;
        cVar4 = (**(code **)(*(int *)puVar1[4] + 0x7c))
                          ((int *)puVar1[4],puVar1[3],&local_c0,puVar1[5]);
        *(char *)(puVar1 + 2) = cVar4;
        if (cVar4 != '\0') {
          *puVar1 = param_2;
          puVar1[1] = param_3;
        }
        if (*(char *)((int)puVar1 + 10) == '\0') {
          uVar3 = (ulonglong)*(byte *)(puVar1 + 2);
        }
        else {
          uVar3 = (ulonglong)(LZCOUNT((uint)*(byte *)(puVar1 + 2)) << 0x20) >> 0x25;
        }
        if (uVar3 == 0) {
          return;
        }
        uVar5 = uVar6;
      }
    }
  }
  return;
}


