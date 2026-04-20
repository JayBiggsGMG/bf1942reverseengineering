/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
 * Entry: 008647bc
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE6appendEmRKS9_N10Metrowerks8int2typeILi1EEE
               (int *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  
  iVar5 = (int)param_2;
  if ((uint)param_1[2] < (uint)(param_1[1] + iVar5)) {
    __ZNSt13__vec_deleterIN4dice4ref24geom21BStandardMeshTemplateINS2_21IStandardMeshTemplateENS2_12AnimatedMeshENS2_17AnimatedMeshBlockEE9BlockInfoESaIS9_EE14append_reallocEmRKS9_N10Metrowerks8int2typeILi3EEE
              ();
    return;
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  puVar6 = (undefined4 *)(*param_1 + param_1[1] * 0x10);
  if (iVar5 != 0) {
    uVar7 = (param_2 << 0x20) >> 0x23;
    if (uVar7 != 0) {
      do {
        *puVar6 = uVar1;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        puVar6[4] = uVar1;
        puVar6[5] = uVar2;
        puVar6[6] = uVar3;
        puVar6[7] = uVar4;
        puVar6[8] = uVar1;
        puVar6[9] = uVar2;
        puVar6[10] = uVar3;
        puVar6[0xb] = uVar4;
        puVar6[0xc] = uVar1;
        puVar6[0xd] = uVar2;
        puVar6[0xe] = uVar3;
        puVar6[0xf] = uVar4;
        puVar6[0x10] = uVar1;
        puVar6[0x11] = uVar2;
        puVar6[0x12] = uVar3;
        puVar6[0x13] = uVar4;
        puVar6[0x14] = uVar1;
        puVar6[0x15] = uVar2;
        puVar6[0x16] = uVar3;
        puVar6[0x17] = uVar4;
        puVar6[0x18] = uVar1;
        puVar6[0x19] = uVar2;
        puVar6[0x1a] = uVar3;
        puVar6[0x1b] = uVar4;
        puVar6[0x1c] = uVar1;
        puVar6[0x1d] = uVar2;
        puVar6[0x1e] = uVar3;
        puVar6[0x1f] = uVar4;
        puVar6 = puVar6 + 0x20;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
      uVar7 = param_2 & 7;
      param_2 = param_2 & 7;
      if (uVar7 == 0) goto LAB_008648d0;
    }
    do {
      *puVar6 = uVar1;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      puVar6 = puVar6 + 4;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008648d0:
  param_1[1] = param_1[1] + iVar5;
  return;
}


