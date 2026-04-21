/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>::append_realloc
 * Entry: 008560bc
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,
   std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap> >::append_realloc(unsigned
   long, dice::ref2::geom::RoamTerrainLightSampling::Lightmap const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::RoamTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::RoamTerrainLightSampling::Lightmap>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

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
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  undefined4 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  
  uVar17 = (ulong)param_2;
  iVar14 = grow_by(param_1,uVar17);
  puVar15 = operator_new(iVar14 * 0x2c);
  if (puVar15 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar13 = *(undefined4 **)param_1;
  puVar18 = puVar13 + *(int *)(param_1 + 4) * 0xb;
  puVar16 = puVar15;
  if (puVar13 < puVar18) {
    if (((8 < ((int)puVar18 + (0x2b - (int)puVar13)) / 0x2c) && (puVar13 <= puVar18)) &&
       (uVar19 = (uint)((int)puVar18 + (-1 - (int)puVar13)) / 0x160, puVar13 < puVar18 + -0x58)) {
      do {
        uVar1 = puVar13[1];
        *puVar16 = *puVar13;
        puVar16[1] = uVar1;
        uVar1 = puVar13[3];
        puVar16[2] = puVar13[2];
        puVar16[3] = uVar1;
        uVar1 = puVar13[5];
        puVar16[4] = puVar13[4];
        puVar16[5] = uVar1;
        uVar1 = puVar13[7];
        puVar16[6] = puVar13[6];
        puVar16[7] = uVar1;
        puVar16[8] = puVar13[8];
        puVar16[9] = puVar13[9];
        puVar16[10] = puVar13[10];
        uVar1 = puVar13[0xc];
        puVar16[0xb] = puVar13[0xb];
        puVar16[0xc] = uVar1;
        uVar1 = puVar13[0xe];
        puVar16[0xd] = puVar13[0xd];
        puVar16[0xe] = uVar1;
        uVar1 = puVar13[0x10];
        puVar16[0xf] = puVar13[0xf];
        puVar16[0x10] = uVar1;
        uVar1 = puVar13[0x12];
        puVar16[0x11] = puVar13[0x11];
        puVar16[0x12] = uVar1;
        puVar16[0x13] = puVar13[0x13];
        puVar16[0x14] = puVar13[0x14];
        puVar16[0x15] = puVar13[0x15];
        uVar1 = puVar13[0x17];
        puVar16[0x16] = puVar13[0x16];
        puVar16[0x17] = uVar1;
        uVar1 = puVar13[0x19];
        puVar16[0x18] = puVar13[0x18];
        puVar16[0x19] = uVar1;
        uVar1 = puVar13[0x1b];
        puVar16[0x1a] = puVar13[0x1a];
        puVar16[0x1b] = uVar1;
        uVar1 = puVar13[0x1d];
        puVar16[0x1c] = puVar13[0x1c];
        puVar16[0x1d] = uVar1;
        puVar16[0x1e] = puVar13[0x1e];
        puVar16[0x1f] = puVar13[0x1f];
        puVar16[0x20] = puVar13[0x20];
        uVar1 = puVar13[0x22];
        puVar16[0x21] = puVar13[0x21];
        puVar16[0x22] = uVar1;
        uVar1 = puVar13[0x24];
        puVar16[0x23] = puVar13[0x23];
        puVar16[0x24] = uVar1;
        uVar1 = puVar13[0x26];
        puVar16[0x25] = puVar13[0x25];
        puVar16[0x26] = uVar1;
        uVar1 = puVar13[0x28];
        puVar16[0x27] = puVar13[0x27];
        puVar16[0x28] = uVar1;
        puVar16[0x29] = puVar13[0x29];
        puVar16[0x2a] = puVar13[0x2a];
        puVar16[0x2b] = puVar13[0x2b];
        uVar1 = puVar13[0x2d];
        puVar16[0x2c] = puVar13[0x2c];
        puVar16[0x2d] = uVar1;
        uVar1 = puVar13[0x2f];
        puVar16[0x2e] = puVar13[0x2e];
        puVar16[0x2f] = uVar1;
        uVar1 = puVar13[0x31];
        puVar16[0x30] = puVar13[0x30];
        puVar16[0x31] = uVar1;
        uVar1 = puVar13[0x33];
        puVar16[0x32] = puVar13[0x32];
        puVar16[0x33] = uVar1;
        puVar16[0x34] = puVar13[0x34];
        puVar16[0x35] = puVar13[0x35];
        puVar16[0x36] = puVar13[0x36];
        uVar1 = puVar13[0x38];
        puVar16[0x37] = puVar13[0x37];
        puVar16[0x38] = uVar1;
        uVar1 = puVar13[0x3a];
        puVar16[0x39] = puVar13[0x39];
        puVar16[0x3a] = uVar1;
        uVar1 = puVar13[0x3c];
        puVar16[0x3b] = puVar13[0x3b];
        puVar16[0x3c] = uVar1;
        uVar1 = puVar13[0x3e];
        puVar16[0x3d] = puVar13[0x3d];
        puVar16[0x3e] = uVar1;
        puVar16[0x3f] = puVar13[0x3f];
        puVar16[0x40] = puVar13[0x40];
        puVar16[0x41] = puVar13[0x41];
        uVar1 = puVar13[0x43];
        puVar16[0x42] = puVar13[0x42];
        puVar16[0x43] = uVar1;
        uVar1 = puVar13[0x45];
        puVar16[0x44] = puVar13[0x44];
        puVar16[0x45] = uVar1;
        uVar1 = puVar13[0x47];
        puVar16[0x46] = puVar13[0x46];
        puVar16[0x47] = uVar1;
        uVar1 = puVar13[0x49];
        puVar16[0x48] = puVar13[0x48];
        puVar16[0x49] = uVar1;
        puVar16[0x4a] = puVar13[0x4a];
        puVar16[0x4b] = puVar13[0x4b];
        puVar16[0x4c] = puVar13[0x4c];
        uVar1 = puVar13[0x4e];
        puVar16[0x4d] = puVar13[0x4d];
        puVar16[0x4e] = uVar1;
        uVar1 = puVar13[0x50];
        puVar16[0x4f] = puVar13[0x4f];
        puVar16[0x50] = uVar1;
        uVar1 = puVar13[0x52];
        puVar16[0x51] = puVar13[0x51];
        puVar16[0x52] = uVar1;
        uVar1 = puVar13[0x54];
        puVar16[0x53] = puVar13[0x53];
        puVar16[0x54] = uVar1;
        puVar16[0x55] = puVar13[0x55];
        puVar16[0x56] = puVar13[0x56];
        puVar12 = puVar13 + 0x57;
        puVar13 = puVar13 + 0x58;
        puVar16[0x57] = *puVar12;
        puVar16 = puVar16 + 0x58;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
    uVar19 = (uint)((int)puVar18 + (0x2b - (int)puVar13)) / 0x2c;
    if (puVar13 < puVar18) {
      do {
        uVar1 = puVar13[1];
        *puVar16 = *puVar13;
        puVar16[1] = uVar1;
        uVar1 = puVar13[3];
        puVar16[2] = puVar13[2];
        puVar16[3] = uVar1;
        uVar1 = puVar13[5];
        puVar16[4] = puVar13[4];
        puVar16[5] = uVar1;
        uVar1 = puVar13[7];
        puVar16[6] = puVar13[6];
        puVar16[7] = uVar1;
        puVar16[8] = puVar13[8];
        puVar16[9] = puVar13[9];
        puVar18 = puVar13 + 10;
        puVar13 = puVar13 + 0xb;
        puVar16[10] = *puVar18;
        puVar16 = puVar16 + 0xb;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  uVar8 = param_3[7];
  uVar9 = param_3[8];
  uVar10 = param_3[9];
  uVar11 = param_3[10];
  if ((param_2 & 0xffffffff) != 0) {
    uVar20 = (param_2 << 0x20) >> 0x22;
    if (uVar20 != 0) {
      do {
        *puVar16 = uVar1;
        puVar16[1] = uVar2;
        puVar16[2] = uVar3;
        puVar16[3] = uVar4;
        puVar16[4] = uVar5;
        puVar16[5] = uVar6;
        puVar16[6] = uVar7;
        puVar16[7] = uVar8;
        puVar16[8] = uVar9;
        puVar16[9] = uVar10;
        puVar16[10] = uVar11;
        puVar16[0xb] = uVar1;
        puVar16[0xc] = uVar2;
        puVar16[0xd] = uVar3;
        puVar16[0xe] = uVar4;
        puVar16[0xf] = uVar5;
        puVar16[0x10] = uVar6;
        puVar16[0x11] = uVar7;
        puVar16[0x12] = uVar8;
        puVar16[0x13] = uVar9;
        puVar16[0x14] = uVar10;
        puVar16[0x15] = uVar11;
        puVar16[0x16] = uVar1;
        puVar16[0x17] = uVar2;
        puVar16[0x18] = uVar3;
        puVar16[0x19] = uVar4;
        puVar16[0x1a] = uVar5;
        puVar16[0x1b] = uVar6;
        puVar16[0x1c] = uVar7;
        puVar16[0x1d] = uVar8;
        puVar16[0x1e] = uVar9;
        puVar16[0x1f] = uVar10;
        puVar16[0x20] = uVar11;
        puVar16[0x21] = uVar1;
        puVar16[0x22] = uVar2;
        puVar16[0x23] = uVar3;
        puVar16[0x24] = uVar4;
        puVar16[0x25] = uVar5;
        puVar16[0x26] = uVar6;
        puVar16[0x27] = uVar7;
        puVar16[0x28] = uVar8;
        puVar16[0x29] = uVar9;
        puVar16[0x2a] = uVar10;
        puVar16[0x2b] = uVar11;
        puVar16 = puVar16 + 0x2c;
        uVar20 = uVar20 - 1;
      } while (uVar20 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00856604;
    }
    do {
      *puVar16 = uVar1;
      puVar16[1] = uVar2;
      puVar16[2] = uVar3;
      puVar16[3] = uVar4;
      puVar16[4] = uVar5;
      puVar16[5] = uVar6;
      puVar16[6] = uVar7;
      puVar16[7] = uVar8;
      puVar16[8] = uVar9;
      puVar16[9] = uVar10;
      puVar16[10] = uVar11;
      puVar16 = puVar16 + 0xb;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00856604:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar15;
  *(int *)(param_1 + 8) = iVar14;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar17;
  return;
}


