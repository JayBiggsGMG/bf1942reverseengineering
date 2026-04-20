/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>::append_realloc
 * Entry: 0083b52c
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,
   std::allocator<dice::ref2::geom::Vertex1SetTex2D> >::append_realloc(unsigned long,
   dice::ref2::geom::Vertex1SetTex2D const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  ulong uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  
  uVar13 = (ulong)param_2;
  iVar10 = grow_by(param_1,uVar13);
  puVar11 = operator_new(iVar10 << 5);
  if (puVar11 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar9 = *(undefined4 **)param_1;
  puVar14 = puVar9 + *(int *)(param_1 + 4) * 8;
  puVar12 = puVar11;
  if (puVar9 < puVar14) {
    uVar8 = (int)puVar14 + (0x1f - (int)puVar9);
    if (((8 < (int)(((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0))) &&
        (puVar9 <= puVar14)) &&
       (uVar15 = ((ulonglong)(uint)((int)puVar14 + (-1 - (int)puVar9)) << 0x20) >> 0x28,
       puVar9 < puVar14 + -0x40)) {
      do {
        uVar1 = puVar9[1];
        *puVar12 = *puVar9;
        puVar12[1] = uVar1;
        puVar12[2] = puVar9[2];
        uVar1 = puVar9[4];
        puVar12[3] = puVar9[3];
        puVar12[4] = uVar1;
        puVar12[5] = puVar9[5];
        *(undefined8 *)(puVar12 + 6) = *(undefined8 *)(puVar9 + 6);
        uVar1 = puVar9[9];
        puVar12[8] = puVar9[8];
        puVar12[9] = uVar1;
        puVar12[10] = puVar9[10];
        uVar1 = puVar9[0xc];
        puVar12[0xb] = puVar9[0xb];
        puVar12[0xc] = uVar1;
        puVar12[0xd] = puVar9[0xd];
        *(undefined8 *)(puVar12 + 0xe) = *(undefined8 *)(puVar9 + 0xe);
        uVar1 = puVar9[0x11];
        puVar12[0x10] = puVar9[0x10];
        puVar12[0x11] = uVar1;
        puVar12[0x12] = puVar9[0x12];
        uVar1 = puVar9[0x14];
        puVar12[0x13] = puVar9[0x13];
        puVar12[0x14] = uVar1;
        puVar12[0x15] = puVar9[0x15];
        *(undefined8 *)(puVar12 + 0x16) = *(undefined8 *)(puVar9 + 0x16);
        uVar1 = puVar9[0x19];
        puVar12[0x18] = puVar9[0x18];
        puVar12[0x19] = uVar1;
        puVar12[0x1a] = puVar9[0x1a];
        uVar1 = puVar9[0x1c];
        puVar12[0x1b] = puVar9[0x1b];
        puVar12[0x1c] = uVar1;
        puVar12[0x1d] = puVar9[0x1d];
        *(undefined8 *)(puVar12 + 0x1e) = *(undefined8 *)(puVar9 + 0x1e);
        uVar1 = puVar9[0x21];
        puVar12[0x20] = puVar9[0x20];
        puVar12[0x21] = uVar1;
        puVar12[0x22] = puVar9[0x22];
        uVar1 = puVar9[0x24];
        puVar12[0x23] = puVar9[0x23];
        puVar12[0x24] = uVar1;
        puVar12[0x25] = puVar9[0x25];
        *(undefined8 *)(puVar12 + 0x26) = *(undefined8 *)(puVar9 + 0x26);
        uVar1 = puVar9[0x29];
        puVar12[0x28] = puVar9[0x28];
        puVar12[0x29] = uVar1;
        puVar12[0x2a] = puVar9[0x2a];
        uVar1 = puVar9[0x2c];
        puVar12[0x2b] = puVar9[0x2b];
        puVar12[0x2c] = uVar1;
        puVar12[0x2d] = puVar9[0x2d];
        *(undefined8 *)(puVar12 + 0x2e) = *(undefined8 *)(puVar9 + 0x2e);
        uVar1 = puVar9[0x31];
        puVar12[0x30] = puVar9[0x30];
        puVar12[0x31] = uVar1;
        puVar12[0x32] = puVar9[0x32];
        uVar1 = puVar9[0x34];
        puVar12[0x33] = puVar9[0x33];
        puVar12[0x34] = uVar1;
        puVar12[0x35] = puVar9[0x35];
        *(undefined8 *)(puVar12 + 0x36) = *(undefined8 *)(puVar9 + 0x36);
        uVar1 = puVar9[0x39];
        puVar12[0x38] = puVar9[0x38];
        puVar12[0x39] = uVar1;
        puVar12[0x3a] = puVar9[0x3a];
        uVar1 = puVar9[0x3c];
        puVar12[0x3b] = puVar9[0x3b];
        puVar12[0x3c] = uVar1;
        puVar12[0x3d] = puVar9[0x3d];
        puVar7 = (undefined8 *)(puVar9 + 0x3e);
        puVar9 = puVar9 + 0x40;
        *(undefined8 *)(puVar12 + 0x3e) = *puVar7;
        puVar12 = puVar12 + 0x40;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    uVar15 = ((ulonglong)(uint)((int)puVar14 + (0x1f - (int)puVar9)) << 0x20) >> 0x25;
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
        puVar7 = (undefined8 *)(puVar9 + 6);
        puVar9 = puVar9 + 8;
        *(undefined8 *)(puVar12 + 6) = *puVar7;
        puVar12 = puVar12 + 8;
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
  uVar16 = *(undefined8 *)(param_3 + 6);
  if ((param_2 & 0xffffffff) != 0) {
    uVar15 = (param_2 << 0x20) >> 0x22;
    if (uVar15 != 0) {
      do {
        *puVar12 = uVar1;
        puVar12[1] = uVar2;
        puVar12[2] = uVar3;
        puVar12[3] = uVar4;
        puVar12[4] = uVar5;
        puVar12[5] = uVar6;
        *(undefined8 *)(puVar12 + 6) = uVar16;
        puVar12[8] = uVar1;
        puVar12[9] = uVar2;
        puVar12[10] = uVar3;
        puVar12[0xb] = uVar4;
        puVar12[0xc] = uVar5;
        puVar12[0xd] = uVar6;
        *(undefined8 *)(puVar12 + 0xe) = uVar16;
        puVar12[0x10] = uVar1;
        puVar12[0x11] = uVar2;
        puVar12[0x12] = uVar3;
        puVar12[0x13] = uVar4;
        puVar12[0x14] = uVar5;
        puVar12[0x15] = uVar6;
        *(undefined8 *)(puVar12 + 0x16) = uVar16;
        puVar12[0x18] = uVar1;
        puVar12[0x19] = uVar2;
        puVar12[0x1a] = uVar3;
        puVar12[0x1b] = uVar4;
        puVar12[0x1c] = uVar5;
        puVar12[0x1d] = uVar6;
        *(undefined8 *)(puVar12 + 0x1e) = uVar16;
        puVar12 = puVar12 + 0x20;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_0083b8dc;
    }
    do {
      *puVar12 = uVar1;
      puVar12[1] = uVar2;
      puVar12[2] = uVar3;
      puVar12[3] = uVar4;
      puVar12[4] = uVar5;
      puVar12[5] = uVar6;
      *(undefined8 *)(puVar12 + 6) = uVar16;
      puVar12 = puVar12 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_0083b8dc:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar11;
  *(int *)(param_1 + 8) = iVar10;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar13;
  return;
}


