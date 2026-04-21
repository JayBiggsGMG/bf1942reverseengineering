/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice2bf2ai23@unnamed@ScalarMap_cpp@6PQElemESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
 * Entry: 008d1c38
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
               (uint *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  
  uVar6 = __ZNSt13__vec_deleterIN4dice2bf2ai23_unnamed_ScalarMap_cpp_6PQElemESaIS4_EE7grow_byEm();
  puVar7 = operator_new(uVar6 << 3);
  if (puVar7 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar8 = (undefined4 *)*param_1;
  puVar10 = puVar8 + param_1[1] * 2;
  puVar9 = puVar7;
  if (puVar8 < puVar10) {
    uVar4 = (int)puVar10 + (7 - (int)puVar8);
    if (((8 < (int)(((int)uVar4 >> 3) + (uint)((int)uVar4 < 0 && (uVar4 & 7) != 0))) &&
        (puVar8 <= puVar10)) &&
       (uVar11 = ((ulonglong)(uint)((int)puVar10 + (-1 - (int)puVar8)) << 0x20) >> 0x26,
       puVar8 < puVar10 + -0x10)) {
      do {
        *puVar9 = *puVar8;
        puVar9[1] = puVar8[1];
        puVar9[2] = puVar8[2];
        puVar9[3] = puVar8[3];
        puVar9[4] = puVar8[4];
        puVar9[5] = puVar8[5];
        puVar9[6] = puVar8[6];
        puVar9[7] = puVar8[7];
        puVar9[8] = puVar8[8];
        puVar9[9] = puVar8[9];
        puVar9[10] = puVar8[10];
        puVar9[0xb] = puVar8[0xb];
        puVar9[0xc] = puVar8[0xc];
        puVar9[0xd] = puVar8[0xd];
        puVar9[0xe] = puVar8[0xe];
        puVar3 = puVar8 + 0xf;
        puVar8 = puVar8 + 0x10;
        puVar9[0xf] = *puVar3;
        puVar9 = puVar9 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar11 = ((ulonglong)(uint)((int)puVar10 + (7 - (int)puVar8)) << 0x20) >> 0x23;
    if (puVar8 < puVar10) {
      do {
        *puVar9 = *puVar8;
        puVar10 = puVar8 + 1;
        puVar8 = puVar8 + 2;
        puVar9[1] = *puVar10;
        puVar9 = puVar9 + 2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  uVar2 = *param_3;
  uVar1 = param_3[1];
  if ((param_2 & 0xffffffff) != 0) {
    uVar11 = (param_2 << 0x20) >> 0x23;
    uVar5 = param_2;
    if (uVar11 != 0) {
      do {
        *puVar9 = uVar2;
        puVar9[1] = uVar1;
        puVar9[2] = uVar2;
        puVar9[3] = uVar1;
        puVar9[4] = uVar2;
        puVar9[5] = uVar1;
        puVar9[6] = uVar2;
        puVar9[7] = uVar1;
        puVar9[8] = uVar2;
        puVar9[9] = uVar1;
        puVar9[10] = uVar2;
        puVar9[0xb] = uVar1;
        puVar9[0xc] = uVar2;
        puVar9[0xd] = uVar1;
        puVar9[0xe] = uVar2;
        puVar9[0xf] = uVar1;
        puVar9 = puVar9 + 0x10;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      uVar5 = param_2 & 7;
      if (uVar5 == 0) goto LAB_008d1e28;
    }
    do {
      *puVar9 = uVar2;
      puVar9[1] = uVar1;
      puVar9 = puVar9 + 2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_008d1e28:
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (uint)puVar7;
  param_1[2] = uVar6;
  param_1[1] = param_1[1] + (int)param_2;
  return;
}


