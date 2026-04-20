/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE14append_reallocEmRKS9_N10Metrowerks8int2typeILi3EEE
 * Entry: 0086e1a4
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE14append_reallocEmRKS9_N10Metrowerks8int2typeILi3EEE
               (uint *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar8;
  ulonglong uVar7;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  
  uVar9 = __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12StandardMeshENS2_17StandardMeshBlockEE9BlockInfoESaIS9_EE7grow_byEm
                    ();
  puVar10 = operator_new(uVar9 << 4);
  puVar8 = (undefined4 *)*param_1;
  puVar12 = puVar8 + param_1[1] * 4;
  puVar11 = puVar10;
  if (puVar8 < puVar12) {
    uVar6 = (int)puVar12 + (0xf - (int)puVar8);
    if (((8 < (int)(((int)uVar6 >> 4) + (uint)((int)uVar6 < 0 && (uVar6 & 0xf) != 0))) &&
        (puVar8 <= puVar12)) &&
       (uVar13 = ((ulonglong)(uint)((int)puVar12 + (-1 - (int)puVar8)) << 0x20) >> 0x27,
       puVar8 < puVar12 + -0x20)) {
      do {
        *puVar11 = *puVar8;
        puVar11[1] = puVar8[1];
        puVar11[2] = puVar8[2];
        puVar11[3] = puVar8[3];
        puVar11[4] = puVar8[4];
        puVar11[5] = puVar8[5];
        puVar11[6] = puVar8[6];
        puVar11[7] = puVar8[7];
        puVar11[8] = puVar8[8];
        puVar11[9] = puVar8[9];
        puVar11[10] = puVar8[10];
        puVar11[0xb] = puVar8[0xb];
        puVar11[0xc] = puVar8[0xc];
        puVar11[0xd] = puVar8[0xd];
        puVar11[0xe] = puVar8[0xe];
        puVar11[0xf] = puVar8[0xf];
        puVar11[0x10] = puVar8[0x10];
        puVar11[0x11] = puVar8[0x11];
        puVar11[0x12] = puVar8[0x12];
        puVar11[0x13] = puVar8[0x13];
        puVar11[0x14] = puVar8[0x14];
        puVar11[0x15] = puVar8[0x15];
        puVar11[0x16] = puVar8[0x16];
        puVar11[0x17] = puVar8[0x17];
        puVar11[0x18] = puVar8[0x18];
        puVar11[0x19] = puVar8[0x19];
        puVar11[0x1a] = puVar8[0x1a];
        puVar11[0x1b] = puVar8[0x1b];
        puVar11[0x1c] = puVar8[0x1c];
        puVar11[0x1d] = puVar8[0x1d];
        puVar11[0x1e] = puVar8[0x1e];
        puVar5 = puVar8 + 0x1f;
        puVar8 = puVar8 + 0x20;
        puVar11[0x1f] = *puVar5;
        puVar11 = puVar11 + 0x20;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    uVar13 = ((ulonglong)(uint)((int)puVar12 + (0xf - (int)puVar8)) << 0x20) >> 0x24;
    if (puVar8 < puVar12) {
      do {
        *puVar11 = *puVar8;
        puVar11[1] = puVar8[1];
        puVar11[2] = puVar8[2];
        puVar12 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        puVar11[3] = *puVar12;
        puVar11 = puVar11 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  if ((param_2 & 0xffffffff) != 0) {
    uVar13 = (param_2 << 0x20) >> 0x23;
    uVar7 = param_2;
    if (uVar13 != 0) {
      do {
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar4;
        puVar11[4] = uVar1;
        puVar11[5] = uVar2;
        puVar11[6] = uVar3;
        puVar11[7] = uVar4;
        puVar11[8] = uVar1;
        puVar11[9] = uVar2;
        puVar11[10] = uVar3;
        puVar11[0xb] = uVar4;
        puVar11[0xc] = uVar1;
        puVar11[0xd] = uVar2;
        puVar11[0xe] = uVar3;
        puVar11[0xf] = uVar4;
        puVar11[0x10] = uVar1;
        puVar11[0x11] = uVar2;
        puVar11[0x12] = uVar3;
        puVar11[0x13] = uVar4;
        puVar11[0x14] = uVar1;
        puVar11[0x15] = uVar2;
        puVar11[0x16] = uVar3;
        puVar11[0x17] = uVar4;
        puVar11[0x18] = uVar1;
        puVar11[0x19] = uVar2;
        puVar11[0x1a] = uVar3;
        puVar11[0x1b] = uVar4;
        puVar11[0x1c] = uVar1;
        puVar11[0x1d] = uVar2;
        puVar11[0x1e] = uVar3;
        puVar11[0x1f] = uVar4;
        puVar11 = puVar11 + 0x20;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
      uVar7 = param_2 & 7;
      if (uVar7 == 0) goto LAB_0086e448;
    }
    do {
      *puVar11 = uVar1;
      puVar11[1] = uVar2;
      puVar11[2] = uVar3;
      puVar11[3] = uVar4;
      puVar11 = puVar11 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
LAB_0086e448:
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (uint)puVar10;
  param_1[2] = uVar9;
  param_1[1] = param_1[1] + (int)param_2;
  return;
}


