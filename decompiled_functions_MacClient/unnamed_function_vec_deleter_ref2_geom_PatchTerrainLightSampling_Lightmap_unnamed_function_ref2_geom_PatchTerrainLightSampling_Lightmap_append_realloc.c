/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>::append_realloc
 * Entry: 00858030
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,
   std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap> >::append_realloc(unsigned
   long, dice::ref2::geom::PatchTerrainLightSampling::Lightmap const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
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
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  ulong uVar20;
  undefined4 *puVar21;
  uint uVar22;
  ulonglong uVar23;
  
  uVar20 = (ulong)param_2;
  iVar17 = grow_by(param_1,uVar20);
  puVar18 = operator_new(iVar17 * 0x38);
  if (puVar18 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar16 = *(undefined4 **)param_1;
  puVar21 = puVar16 + *(int *)(param_1 + 4) * 0xe;
  puVar19 = puVar18;
  if (puVar16 < puVar21) {
    if (((8 < ((int)puVar21 + (0x37 - (int)puVar16)) / 0x38) && (puVar16 <= puVar21)) &&
       (uVar22 = (uint)((int)puVar21 + (-1 - (int)puVar16)) / 0x1c0, puVar16 < puVar21 + -0x70)) {
      do {
        uVar2 = puVar16[1];
        *puVar19 = *puVar16;
        puVar19[1] = uVar2;
        uVar2 = puVar16[3];
        puVar19[2] = puVar16[2];
        puVar19[3] = uVar2;
        uVar2 = puVar16[5];
        puVar19[4] = puVar16[4];
        puVar19[5] = uVar2;
        uVar2 = puVar16[7];
        puVar19[6] = puVar16[6];
        puVar19[7] = uVar2;
        puVar19[8] = puVar16[8];
        puVar19[9] = puVar16[9];
        puVar19[10] = puVar16[10];
        puVar19[0xb] = puVar16[0xb];
        puVar19[0xc] = puVar16[0xc];
        *(undefined1 *)(puVar19 + 0xd) = *(undefined1 *)(puVar16 + 0xd);
        uVar2 = puVar16[0xf];
        puVar19[0xe] = puVar16[0xe];
        puVar19[0xf] = uVar2;
        uVar2 = puVar16[0x11];
        puVar19[0x10] = puVar16[0x10];
        puVar19[0x11] = uVar2;
        uVar2 = puVar16[0x13];
        puVar19[0x12] = puVar16[0x12];
        puVar19[0x13] = uVar2;
        uVar2 = puVar16[0x15];
        puVar19[0x14] = puVar16[0x14];
        puVar19[0x15] = uVar2;
        puVar19[0x16] = puVar16[0x16];
        puVar19[0x17] = puVar16[0x17];
        puVar19[0x18] = puVar16[0x18];
        puVar19[0x19] = puVar16[0x19];
        puVar19[0x1a] = puVar16[0x1a];
        *(undefined1 *)(puVar19 + 0x1b) = *(undefined1 *)(puVar16 + 0x1b);
        uVar2 = puVar16[0x1d];
        puVar19[0x1c] = puVar16[0x1c];
        puVar19[0x1d] = uVar2;
        uVar2 = puVar16[0x1f];
        puVar19[0x1e] = puVar16[0x1e];
        puVar19[0x1f] = uVar2;
        uVar2 = puVar16[0x21];
        puVar19[0x20] = puVar16[0x20];
        puVar19[0x21] = uVar2;
        uVar2 = puVar16[0x23];
        puVar19[0x22] = puVar16[0x22];
        puVar19[0x23] = uVar2;
        puVar19[0x24] = puVar16[0x24];
        puVar19[0x25] = puVar16[0x25];
        puVar19[0x26] = puVar16[0x26];
        puVar19[0x27] = puVar16[0x27];
        puVar19[0x28] = puVar16[0x28];
        *(undefined1 *)(puVar19 + 0x29) = *(undefined1 *)(puVar16 + 0x29);
        uVar2 = puVar16[0x2b];
        puVar19[0x2a] = puVar16[0x2a];
        puVar19[0x2b] = uVar2;
        uVar2 = puVar16[0x2d];
        puVar19[0x2c] = puVar16[0x2c];
        puVar19[0x2d] = uVar2;
        uVar2 = puVar16[0x2f];
        puVar19[0x2e] = puVar16[0x2e];
        puVar19[0x2f] = uVar2;
        uVar2 = puVar16[0x31];
        puVar19[0x30] = puVar16[0x30];
        puVar19[0x31] = uVar2;
        puVar19[0x32] = puVar16[0x32];
        puVar19[0x33] = puVar16[0x33];
        puVar19[0x34] = puVar16[0x34];
        puVar19[0x35] = puVar16[0x35];
        puVar19[0x36] = puVar16[0x36];
        *(undefined1 *)(puVar19 + 0x37) = *(undefined1 *)(puVar16 + 0x37);
        uVar2 = puVar16[0x39];
        puVar19[0x38] = puVar16[0x38];
        puVar19[0x39] = uVar2;
        uVar2 = puVar16[0x3b];
        puVar19[0x3a] = puVar16[0x3a];
        puVar19[0x3b] = uVar2;
        uVar2 = puVar16[0x3d];
        puVar19[0x3c] = puVar16[0x3c];
        puVar19[0x3d] = uVar2;
        uVar2 = puVar16[0x3f];
        puVar19[0x3e] = puVar16[0x3e];
        puVar19[0x3f] = uVar2;
        puVar19[0x40] = puVar16[0x40];
        puVar19[0x41] = puVar16[0x41];
        puVar19[0x42] = puVar16[0x42];
        puVar19[0x43] = puVar16[0x43];
        puVar19[0x44] = puVar16[0x44];
        *(undefined1 *)(puVar19 + 0x45) = *(undefined1 *)(puVar16 + 0x45);
        uVar2 = puVar16[0x47];
        puVar19[0x46] = puVar16[0x46];
        puVar19[0x47] = uVar2;
        uVar2 = puVar16[0x49];
        puVar19[0x48] = puVar16[0x48];
        puVar19[0x49] = uVar2;
        uVar2 = puVar16[0x4b];
        puVar19[0x4a] = puVar16[0x4a];
        puVar19[0x4b] = uVar2;
        uVar2 = puVar16[0x4d];
        puVar19[0x4c] = puVar16[0x4c];
        puVar19[0x4d] = uVar2;
        puVar19[0x4e] = puVar16[0x4e];
        puVar19[0x4f] = puVar16[0x4f];
        puVar19[0x50] = puVar16[0x50];
        puVar19[0x51] = puVar16[0x51];
        puVar19[0x52] = puVar16[0x52];
        *(undefined1 *)(puVar19 + 0x53) = *(undefined1 *)(puVar16 + 0x53);
        uVar2 = puVar16[0x55];
        puVar19[0x54] = puVar16[0x54];
        puVar19[0x55] = uVar2;
        uVar2 = puVar16[0x57];
        puVar19[0x56] = puVar16[0x56];
        puVar19[0x57] = uVar2;
        uVar2 = puVar16[0x59];
        puVar19[0x58] = puVar16[0x58];
        puVar19[0x59] = uVar2;
        uVar2 = puVar16[0x5b];
        puVar19[0x5a] = puVar16[0x5a];
        puVar19[0x5b] = uVar2;
        puVar19[0x5c] = puVar16[0x5c];
        puVar19[0x5d] = puVar16[0x5d];
        puVar19[0x5e] = puVar16[0x5e];
        puVar19[0x5f] = puVar16[0x5f];
        puVar19[0x60] = puVar16[0x60];
        *(undefined1 *)(puVar19 + 0x61) = *(undefined1 *)(puVar16 + 0x61);
        uVar2 = puVar16[99];
        puVar19[0x62] = puVar16[0x62];
        puVar19[99] = uVar2;
        uVar2 = puVar16[0x65];
        puVar19[100] = puVar16[100];
        puVar19[0x65] = uVar2;
        uVar2 = puVar16[0x67];
        puVar19[0x66] = puVar16[0x66];
        puVar19[0x67] = uVar2;
        uVar2 = puVar16[0x69];
        puVar19[0x68] = puVar16[0x68];
        puVar19[0x69] = uVar2;
        puVar19[0x6a] = puVar16[0x6a];
        puVar19[0x6b] = puVar16[0x6b];
        puVar19[0x6c] = puVar16[0x6c];
        puVar19[0x6d] = puVar16[0x6d];
        puVar19[0x6e] = puVar16[0x6e];
        puVar15 = puVar16 + 0x6f;
        puVar16 = puVar16 + 0x70;
        *(undefined1 *)(puVar19 + 0x6f) = *(undefined1 *)puVar15;
        puVar19 = puVar19 + 0x70;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
    uVar22 = (uint)((int)puVar21 + (0x37 - (int)puVar16)) / 0x38;
    if (puVar16 < puVar21) {
      do {
        uVar2 = puVar16[1];
        *puVar19 = *puVar16;
        puVar19[1] = uVar2;
        uVar2 = puVar16[3];
        puVar19[2] = puVar16[2];
        puVar19[3] = uVar2;
        uVar2 = puVar16[5];
        puVar19[4] = puVar16[4];
        puVar19[5] = uVar2;
        uVar2 = puVar16[7];
        puVar19[6] = puVar16[6];
        puVar19[7] = uVar2;
        puVar19[8] = puVar16[8];
        puVar19[9] = puVar16[9];
        puVar19[10] = puVar16[10];
        puVar19[0xb] = puVar16[0xb];
        puVar19[0xc] = puVar16[0xc];
        puVar21 = puVar16 + 0xd;
        puVar16 = puVar16 + 0xe;
        *(undefined1 *)(puVar19 + 0xd) = *(undefined1 *)puVar21;
        puVar19 = puVar19 + 0xe;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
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
  uVar14 = param_3[0xc];
  uVar1 = *(undefined1 *)(param_3 + 0xd);
  if ((param_2 & 0xffffffff) != 0) {
    uVar23 = (param_2 << 0x20) >> 0x22;
    if (uVar23 != 0) {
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
        puVar19[0xc] = uVar14;
        *(undefined1 *)(puVar19 + 0xd) = uVar1;
        puVar19[0xe] = uVar2;
        puVar19[0xf] = uVar3;
        puVar19[0x10] = uVar4;
        puVar19[0x11] = uVar5;
        puVar19[0x12] = uVar6;
        puVar19[0x13] = uVar7;
        puVar19[0x14] = uVar8;
        puVar19[0x15] = uVar9;
        puVar19[0x16] = uVar10;
        puVar19[0x17] = uVar11;
        puVar19[0x18] = uVar12;
        puVar19[0x19] = uVar13;
        puVar19[0x1a] = uVar14;
        *(undefined1 *)(puVar19 + 0x1b) = uVar1;
        puVar19[0x1c] = uVar2;
        puVar19[0x1d] = uVar3;
        puVar19[0x1e] = uVar4;
        puVar19[0x1f] = uVar5;
        puVar19[0x20] = uVar6;
        puVar19[0x21] = uVar7;
        puVar19[0x22] = uVar8;
        puVar19[0x23] = uVar9;
        puVar19[0x24] = uVar10;
        puVar19[0x25] = uVar11;
        puVar19[0x26] = uVar12;
        puVar19[0x27] = uVar13;
        puVar19[0x28] = uVar14;
        *(undefined1 *)(puVar19 + 0x29) = uVar1;
        puVar19[0x2a] = uVar2;
        puVar19[0x2b] = uVar3;
        puVar19[0x2c] = uVar4;
        puVar19[0x2d] = uVar5;
        puVar19[0x2e] = uVar6;
        puVar19[0x2f] = uVar7;
        puVar19[0x30] = uVar8;
        puVar19[0x31] = uVar9;
        puVar19[0x32] = uVar10;
        puVar19[0x33] = uVar11;
        puVar19[0x34] = uVar12;
        puVar19[0x35] = uVar13;
        puVar19[0x36] = uVar14;
        *(undefined1 *)(puVar19 + 0x37) = uVar1;
        puVar19 = puVar19 + 0x38;
        uVar23 = uVar23 - 1;
      } while (uVar23 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_0085869c;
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
      puVar19[0xc] = uVar14;
      *(undefined1 *)(puVar19 + 0xd) = uVar1;
      puVar19 = puVar19 + 0xe;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0085869c:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar18;
  *(int *)(param_1 + 8) = iVar17;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar20;
  return;
}


