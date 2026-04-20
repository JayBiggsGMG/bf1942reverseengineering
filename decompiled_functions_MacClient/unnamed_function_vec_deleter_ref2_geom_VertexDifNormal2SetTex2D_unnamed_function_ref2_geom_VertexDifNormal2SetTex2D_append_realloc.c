/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>::append_realloc
 * Entry: 0087545c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,
   std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D> >::append_realloc(unsigned long,
   dice::ref2::geom::VertexDifNormal2SetTex2D const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::VertexDifNormal2SetTex2D,std::allocator<dice::ref2::geom::VertexDifNormal2SetTex2D>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar13 = (ulong)param_2;
  iVar10 = grow_by(param_1,uVar13);
  puVar11 = operator_new(iVar10 * 0x2c);
  puVar9 = *(undefined4 **)param_1;
  puVar14 = puVar9 + *(int *)(param_1 + 4) * 0xb;
  puVar12 = puVar11;
  if (puVar9 < puVar14) {
    if (((8 < ((int)puVar14 + (0x2b - (int)puVar9)) / 0x2c) && (puVar9 <= puVar14)) &&
       (uVar15 = (uint)((int)puVar14 + (-1 - (int)puVar9)) / 0x160, puVar9 < puVar14 + -0x58)) {
      do {
        uVar1 = puVar9[1];
        *puVar12 = *puVar9;
        puVar12[1] = uVar1;
        puVar12[2] = puVar9[2];
        uVar1 = puVar9[4];
        puVar12[3] = puVar9[3];
        puVar12[4] = uVar1;
        puVar12[5] = puVar9[5];
        puVar12[6] = puVar9[6];
        *(undefined8 *)(puVar12 + 7) = *(undefined8 *)(puVar9 + 7);
        *(undefined8 *)(puVar12 + 9) = *(undefined8 *)(puVar9 + 9);
        uVar1 = puVar9[0xc];
        puVar12[0xb] = puVar9[0xb];
        puVar12[0xc] = uVar1;
        puVar12[0xd] = puVar9[0xd];
        uVar1 = puVar9[0xf];
        puVar12[0xe] = puVar9[0xe];
        puVar12[0xf] = uVar1;
        puVar12[0x10] = puVar9[0x10];
        puVar12[0x11] = puVar9[0x11];
        *(undefined8 *)(puVar12 + 0x12) = *(undefined8 *)(puVar9 + 0x12);
        *(undefined8 *)(puVar12 + 0x14) = *(undefined8 *)(puVar9 + 0x14);
        uVar1 = puVar9[0x17];
        puVar12[0x16] = puVar9[0x16];
        puVar12[0x17] = uVar1;
        puVar12[0x18] = puVar9[0x18];
        uVar1 = puVar9[0x1a];
        puVar12[0x19] = puVar9[0x19];
        puVar12[0x1a] = uVar1;
        puVar12[0x1b] = puVar9[0x1b];
        puVar12[0x1c] = puVar9[0x1c];
        *(undefined8 *)(puVar12 + 0x1d) = *(undefined8 *)(puVar9 + 0x1d);
        *(undefined8 *)(puVar12 + 0x1f) = *(undefined8 *)(puVar9 + 0x1f);
        uVar1 = puVar9[0x22];
        puVar12[0x21] = puVar9[0x21];
        puVar12[0x22] = uVar1;
        puVar12[0x23] = puVar9[0x23];
        uVar1 = puVar9[0x25];
        puVar12[0x24] = puVar9[0x24];
        puVar12[0x25] = uVar1;
        puVar12[0x26] = puVar9[0x26];
        puVar12[0x27] = puVar9[0x27];
        *(undefined8 *)(puVar12 + 0x28) = *(undefined8 *)(puVar9 + 0x28);
        *(undefined8 *)(puVar12 + 0x2a) = *(undefined8 *)(puVar9 + 0x2a);
        uVar1 = puVar9[0x2d];
        puVar12[0x2c] = puVar9[0x2c];
        puVar12[0x2d] = uVar1;
        puVar12[0x2e] = puVar9[0x2e];
        uVar1 = puVar9[0x30];
        puVar12[0x2f] = puVar9[0x2f];
        puVar12[0x30] = uVar1;
        puVar12[0x31] = puVar9[0x31];
        puVar12[0x32] = puVar9[0x32];
        *(undefined8 *)(puVar12 + 0x33) = *(undefined8 *)(puVar9 + 0x33);
        *(undefined8 *)(puVar12 + 0x35) = *(undefined8 *)(puVar9 + 0x35);
        uVar1 = puVar9[0x38];
        puVar12[0x37] = puVar9[0x37];
        puVar12[0x38] = uVar1;
        puVar12[0x39] = puVar9[0x39];
        uVar1 = puVar9[0x3b];
        puVar12[0x3a] = puVar9[0x3a];
        puVar12[0x3b] = uVar1;
        puVar12[0x3c] = puVar9[0x3c];
        puVar12[0x3d] = puVar9[0x3d];
        *(undefined8 *)(puVar12 + 0x3e) = *(undefined8 *)(puVar9 + 0x3e);
        *(undefined8 *)(puVar12 + 0x40) = *(undefined8 *)(puVar9 + 0x40);
        uVar1 = puVar9[0x43];
        puVar12[0x42] = puVar9[0x42];
        puVar12[0x43] = uVar1;
        puVar12[0x44] = puVar9[0x44];
        uVar1 = puVar9[0x46];
        puVar12[0x45] = puVar9[0x45];
        puVar12[0x46] = uVar1;
        puVar12[0x47] = puVar9[0x47];
        puVar12[0x48] = puVar9[0x48];
        *(undefined8 *)(puVar12 + 0x49) = *(undefined8 *)(puVar9 + 0x49);
        *(undefined8 *)(puVar12 + 0x4b) = *(undefined8 *)(puVar9 + 0x4b);
        uVar1 = puVar9[0x4e];
        puVar12[0x4d] = puVar9[0x4d];
        puVar12[0x4e] = uVar1;
        puVar12[0x4f] = puVar9[0x4f];
        uVar1 = puVar9[0x51];
        puVar12[0x50] = puVar9[0x50];
        puVar12[0x51] = uVar1;
        puVar12[0x52] = puVar9[0x52];
        puVar12[0x53] = puVar9[0x53];
        *(undefined8 *)(puVar12 + 0x54) = *(undefined8 *)(puVar9 + 0x54);
        puVar8 = (undefined8 *)(puVar9 + 0x56);
        puVar9 = puVar9 + 0x58;
        *(undefined8 *)(puVar12 + 0x56) = *puVar8;
        puVar12 = puVar12 + 0x58;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    uVar15 = (uint)((int)puVar14 + (0x2b - (int)puVar9)) / 0x2c;
    if (puVar9 < puVar14) {
      do {
        uVar1 = puVar9[1];
        *puVar12 = *puVar9;
        puVar12[1] = uVar1;
        puVar12[2] = puVar9[2];
        uVar1 = puVar9[4];
        puVar12[3] = puVar9[3];
        puVar12[4] = uVar1;
        puVar12[5] = puVar9[5];
        puVar12[6] = puVar9[6];
        *(undefined8 *)(puVar12 + 7) = *(undefined8 *)(puVar9 + 7);
        puVar8 = (undefined8 *)(puVar9 + 9);
        puVar9 = puVar9 + 0xb;
        *(undefined8 *)(puVar12 + 9) = *puVar8;
        puVar12 = puVar12 + 0xb;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  uVar7 = param_3[6];
  uVar18 = *(undefined8 *)(param_3 + 7);
  uVar17 = *(undefined8 *)(param_3 + 9);
  if ((param_2 & 0xffffffff) != 0) {
    uVar16 = (param_2 << 0x20) >> 0x22;
    if (uVar16 != 0) {
      do {
        *puVar12 = uVar1;
        puVar12[1] = uVar2;
        puVar12[2] = uVar3;
        puVar12[3] = uVar4;
        puVar12[4] = uVar5;
        puVar12[5] = uVar6;
        puVar12[6] = uVar7;
        *(undefined8 *)(puVar12 + 7) = uVar18;
        *(undefined8 *)(puVar12 + 9) = uVar17;
        puVar12[0xb] = uVar1;
        puVar12[0xc] = uVar2;
        puVar12[0xd] = uVar3;
        puVar12[0xe] = uVar4;
        puVar12[0xf] = uVar5;
        puVar12[0x10] = uVar6;
        puVar12[0x11] = uVar7;
        *(undefined8 *)(puVar12 + 0x12) = uVar18;
        *(undefined8 *)(puVar12 + 0x14) = uVar17;
        puVar12[0x16] = uVar1;
        puVar12[0x17] = uVar2;
        puVar12[0x18] = uVar3;
        puVar12[0x19] = uVar4;
        puVar12[0x1a] = uVar5;
        puVar12[0x1b] = uVar6;
        puVar12[0x1c] = uVar7;
        *(undefined8 *)(puVar12 + 0x1d) = uVar18;
        *(undefined8 *)(puVar12 + 0x1f) = uVar17;
        puVar12[0x21] = uVar1;
        puVar12[0x22] = uVar2;
        puVar12[0x23] = uVar3;
        puVar12[0x24] = uVar4;
        puVar12[0x25] = uVar5;
        puVar12[0x26] = uVar6;
        puVar12[0x27] = uVar7;
        *(undefined8 *)(puVar12 + 0x28) = uVar18;
        *(undefined8 *)(puVar12 + 0x2a) = uVar17;
        puVar12 = puVar12 + 0x2c;
        uVar16 = uVar16 - 1;
      } while (uVar16 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_008758b8;
    }
    do {
      *puVar12 = uVar1;
      puVar12[1] = uVar2;
      puVar12[2] = uVar3;
      puVar12[3] = uVar4;
      puVar12[4] = uVar5;
      puVar12[5] = uVar6;
      puVar12[6] = uVar7;
      *(undefined8 *)(puVar12 + 7) = uVar18;
      *(undefined8 *)(puVar12 + 9) = uVar17;
      puVar12 = puVar12 + 0xb;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008758b8:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar11;
  *(int *)(param_1 + 8) = iVar10;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar13;
  return;
}


