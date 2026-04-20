/*
 * Program: Battlefield 1942
 * Function: __ZNSt13__vec_deleterIN4dice2bf2ai22@unnamed@LocalMap_cpp@8TriangleESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
 * Entry: 008dad50
 * Naming: semantic
 */


void __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EE14append_reallocEmRKS4_N10Metrowerks8int2typeILi3EEE
               (uint *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  undefined4 *puVar16;
  ulonglong uVar15;
  uint uVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  ulonglong uVar22;
  
  uVar17 = __ZNSt13__vec_deleterIN4dice2bf2ai22_unnamed_LocalMap_cpp_8TriangleESaIS4_EE7grow_byEm();
  puVar18 = operator_new(uVar17 * 0x34);
  if (puVar18 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar16 = (undefined4 *)*param_1;
  puVar20 = puVar16 + param_1[1] * 0xd;
  puVar19 = puVar18;
  if (puVar16 < puVar20) {
    if (((8 < ((int)puVar20 + (0x33 - (int)puVar16)) / 0x34) && (puVar16 <= puVar20)) &&
       (uVar21 = (uint)((int)puVar20 + (-1 - (int)puVar16)) / 0x1a0, puVar16 < puVar20 + -0x68)) {
      do {
        uVar1 = puVar16[1];
        *puVar19 = *puVar16;
        puVar19[1] = uVar1;
        uVar1 = puVar16[3];
        puVar19[2] = puVar16[2];
        puVar19[3] = uVar1;
        uVar1 = puVar16[5];
        puVar19[4] = puVar16[4];
        puVar19[5] = uVar1;
        uVar1 = puVar16[7];
        puVar19[6] = puVar16[6];
        puVar19[7] = uVar1;
        puVar19[8] = puVar16[8];
        uVar1 = puVar16[10];
        puVar19[9] = puVar16[9];
        puVar19[10] = uVar1;
        puVar19[0xb] = puVar16[0xb];
        puVar19[0xc] = puVar16[0xc];
        uVar1 = puVar16[0xe];
        puVar19[0xd] = puVar16[0xd];
        puVar19[0xe] = uVar1;
        uVar1 = puVar16[0x10];
        puVar19[0xf] = puVar16[0xf];
        puVar19[0x10] = uVar1;
        uVar1 = puVar16[0x12];
        puVar19[0x11] = puVar16[0x11];
        puVar19[0x12] = uVar1;
        uVar1 = puVar16[0x14];
        puVar19[0x13] = puVar16[0x13];
        puVar19[0x14] = uVar1;
        puVar19[0x15] = puVar16[0x15];
        uVar1 = puVar16[0x17];
        puVar19[0x16] = puVar16[0x16];
        puVar19[0x17] = uVar1;
        puVar19[0x18] = puVar16[0x18];
        puVar19[0x19] = puVar16[0x19];
        uVar1 = puVar16[0x1b];
        puVar19[0x1a] = puVar16[0x1a];
        puVar19[0x1b] = uVar1;
        uVar1 = puVar16[0x1d];
        puVar19[0x1c] = puVar16[0x1c];
        puVar19[0x1d] = uVar1;
        uVar1 = puVar16[0x1f];
        puVar19[0x1e] = puVar16[0x1e];
        puVar19[0x1f] = uVar1;
        uVar1 = puVar16[0x21];
        puVar19[0x20] = puVar16[0x20];
        puVar19[0x21] = uVar1;
        puVar19[0x22] = puVar16[0x22];
        uVar1 = puVar16[0x24];
        puVar19[0x23] = puVar16[0x23];
        puVar19[0x24] = uVar1;
        puVar19[0x25] = puVar16[0x25];
        puVar19[0x26] = puVar16[0x26];
        uVar1 = puVar16[0x28];
        puVar19[0x27] = puVar16[0x27];
        puVar19[0x28] = uVar1;
        uVar1 = puVar16[0x2a];
        puVar19[0x29] = puVar16[0x29];
        puVar19[0x2a] = uVar1;
        uVar1 = puVar16[0x2c];
        puVar19[0x2b] = puVar16[0x2b];
        puVar19[0x2c] = uVar1;
        uVar1 = puVar16[0x2e];
        puVar19[0x2d] = puVar16[0x2d];
        puVar19[0x2e] = uVar1;
        puVar19[0x2f] = puVar16[0x2f];
        uVar1 = puVar16[0x31];
        puVar19[0x30] = puVar16[0x30];
        puVar19[0x31] = uVar1;
        puVar19[0x32] = puVar16[0x32];
        puVar19[0x33] = puVar16[0x33];
        uVar1 = puVar16[0x35];
        puVar19[0x34] = puVar16[0x34];
        puVar19[0x35] = uVar1;
        uVar1 = puVar16[0x37];
        puVar19[0x36] = puVar16[0x36];
        puVar19[0x37] = uVar1;
        uVar1 = puVar16[0x39];
        puVar19[0x38] = puVar16[0x38];
        puVar19[0x39] = uVar1;
        uVar1 = puVar16[0x3b];
        puVar19[0x3a] = puVar16[0x3a];
        puVar19[0x3b] = uVar1;
        puVar19[0x3c] = puVar16[0x3c];
        uVar1 = puVar16[0x3e];
        puVar19[0x3d] = puVar16[0x3d];
        puVar19[0x3e] = uVar1;
        puVar19[0x3f] = puVar16[0x3f];
        puVar19[0x40] = puVar16[0x40];
        uVar1 = puVar16[0x42];
        puVar19[0x41] = puVar16[0x41];
        puVar19[0x42] = uVar1;
        uVar1 = puVar16[0x44];
        puVar19[0x43] = puVar16[0x43];
        puVar19[0x44] = uVar1;
        uVar1 = puVar16[0x46];
        puVar19[0x45] = puVar16[0x45];
        puVar19[0x46] = uVar1;
        uVar1 = puVar16[0x48];
        puVar19[0x47] = puVar16[0x47];
        puVar19[0x48] = uVar1;
        puVar19[0x49] = puVar16[0x49];
        uVar1 = puVar16[0x4b];
        puVar19[0x4a] = puVar16[0x4a];
        puVar19[0x4b] = uVar1;
        puVar19[0x4c] = puVar16[0x4c];
        puVar19[0x4d] = puVar16[0x4d];
        uVar1 = puVar16[0x4f];
        puVar19[0x4e] = puVar16[0x4e];
        puVar19[0x4f] = uVar1;
        uVar1 = puVar16[0x51];
        puVar19[0x50] = puVar16[0x50];
        puVar19[0x51] = uVar1;
        uVar1 = puVar16[0x53];
        puVar19[0x52] = puVar16[0x52];
        puVar19[0x53] = uVar1;
        uVar1 = puVar16[0x55];
        puVar19[0x54] = puVar16[0x54];
        puVar19[0x55] = uVar1;
        puVar19[0x56] = puVar16[0x56];
        uVar1 = puVar16[0x58];
        puVar19[0x57] = puVar16[0x57];
        puVar19[0x58] = uVar1;
        puVar19[0x59] = puVar16[0x59];
        puVar19[0x5a] = puVar16[0x5a];
        uVar1 = puVar16[0x5c];
        puVar19[0x5b] = puVar16[0x5b];
        puVar19[0x5c] = uVar1;
        uVar1 = puVar16[0x5e];
        puVar19[0x5d] = puVar16[0x5d];
        puVar19[0x5e] = uVar1;
        uVar1 = puVar16[0x60];
        puVar19[0x5f] = puVar16[0x5f];
        puVar19[0x60] = uVar1;
        uVar1 = puVar16[0x62];
        puVar19[0x61] = puVar16[0x61];
        puVar19[0x62] = uVar1;
        puVar19[99] = puVar16[99];
        uVar1 = puVar16[0x65];
        puVar19[100] = puVar16[100];
        puVar19[0x65] = uVar1;
        puVar19[0x66] = puVar16[0x66];
        puVar14 = puVar16 + 0x67;
        puVar16 = puVar16 + 0x68;
        puVar19[0x67] = *puVar14;
        puVar19 = puVar19 + 0x68;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
    uVar21 = (uint)((int)puVar20 + (0x33 - (int)puVar16)) / 0x34;
    if (puVar16 < puVar20) {
      do {
        uVar1 = puVar16[1];
        *puVar19 = *puVar16;
        puVar19[1] = uVar1;
        uVar1 = puVar16[3];
        puVar19[2] = puVar16[2];
        puVar19[3] = uVar1;
        uVar1 = puVar16[5];
        puVar19[4] = puVar16[4];
        puVar19[5] = uVar1;
        uVar1 = puVar16[7];
        puVar19[6] = puVar16[6];
        puVar19[7] = uVar1;
        puVar19[8] = puVar16[8];
        uVar1 = puVar16[10];
        puVar19[9] = puVar16[9];
        puVar19[10] = uVar1;
        puVar19[0xb] = puVar16[0xb];
        puVar20 = puVar16 + 0xc;
        puVar16 = puVar16 + 0xd;
        puVar19[0xc] = *puVar20;
        puVar19 = puVar19 + 0xd;
        uVar21 = uVar21 - 1;
      } while (uVar21 != 0);
    }
  }
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar6 = param_3[4];
  uVar7 = param_3[5];
  uVar8 = param_3[6];
  uVar9 = param_3[7];
  uVar10 = param_3[8];
  uVar11 = param_3[9];
  uVar12 = param_3[10];
  uVar13 = param_3[0xb];
  uVar1 = param_3[0xc];
  if ((param_2 & 0xffffffff) != 0) {
    uVar22 = (param_2 << 0x20) >> 0x22;
    uVar15 = param_2;
    if (uVar22 != 0) {
      do {
        *puVar19 = uVar2;
        puVar19[1] = uVar3;
        puVar19[2] = uVar4;
        puVar19[3] = uVar5;
        puVar19[4] = uVar6;
        puVar19[5] = uVar7;
        puVar19[6] = uVar8;
        puVar19[7] = uVar9;
        puVar19[8] = uVar10;
        puVar19[9] = uVar11;
        puVar19[10] = uVar12;
        puVar19[0xb] = uVar13;
        puVar19[0xc] = uVar1;
        puVar19[0xd] = uVar2;
        puVar19[0xe] = uVar3;
        puVar19[0xf] = uVar4;
        puVar19[0x10] = uVar5;
        puVar19[0x11] = uVar6;
        puVar19[0x12] = uVar7;
        puVar19[0x13] = uVar8;
        puVar19[0x14] = uVar9;
        puVar19[0x15] = uVar10;
        puVar19[0x16] = uVar11;
        puVar19[0x17] = uVar12;
        puVar19[0x18] = uVar13;
        puVar19[0x19] = uVar1;
        puVar19[0x1a] = uVar2;
        puVar19[0x1b] = uVar3;
        puVar19[0x1c] = uVar4;
        puVar19[0x1d] = uVar5;
        puVar19[0x1e] = uVar6;
        puVar19[0x1f] = uVar7;
        puVar19[0x20] = uVar8;
        puVar19[0x21] = uVar9;
        puVar19[0x22] = uVar10;
        puVar19[0x23] = uVar11;
        puVar19[0x24] = uVar12;
        puVar19[0x25] = uVar13;
        puVar19[0x26] = uVar1;
        puVar19[0x27] = uVar2;
        puVar19[0x28] = uVar3;
        puVar19[0x29] = uVar4;
        puVar19[0x2a] = uVar5;
        puVar19[0x2b] = uVar6;
        puVar19[0x2c] = uVar7;
        puVar19[0x2d] = uVar8;
        puVar19[0x2e] = uVar9;
        puVar19[0x2f] = uVar10;
        puVar19[0x30] = uVar11;
        puVar19[0x31] = uVar12;
        puVar19[0x32] = uVar13;
        puVar19[0x33] = uVar1;
        puVar19 = puVar19 + 0x34;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
      uVar15 = param_2 & 3;
      if (uVar15 == 0) goto LAB_008db358;
    }
    do {
      *puVar19 = uVar2;
      puVar19[1] = uVar3;
      puVar19[2] = uVar4;
      puVar19[3] = uVar5;
      puVar19[4] = uVar6;
      puVar19[5] = uVar7;
      puVar19[6] = uVar8;
      puVar19[7] = uVar9;
      puVar19[8] = uVar10;
      puVar19[9] = uVar11;
      puVar19[10] = uVar12;
      puVar19[0xb] = uVar13;
      puVar19[0xc] = uVar1;
      puVar19 = puVar19 + 0xd;
      uVar15 = uVar15 - 1;
    } while (uVar15 != 0);
  }
LAB_008db358:
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  *param_1 = (uint)puVar18;
  param_1[2] = uVar17;
  param_1[1] = param_1[1] + (int)param_2;
  return;
}


