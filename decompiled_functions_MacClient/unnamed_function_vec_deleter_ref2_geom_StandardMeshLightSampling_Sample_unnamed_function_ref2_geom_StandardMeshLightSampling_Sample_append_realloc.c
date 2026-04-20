/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>::append_realloc
 * Entry: 008729c4
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,
   std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample> >::append_realloc(unsigned
   long, dice::ref2::geom::StandardMeshLightSampling::Sample const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
     ::append_realloc(__vec_deleter<dice::ref2::geom::StandardMeshLightSampling::Sample,std::allocator<dice::ref2::geom::StandardMeshLightSampling::Sample>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulong uVar12;
  undefined4 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  
  uVar12 = (ulong)param_2;
  iVar9 = grow_by(param_1,uVar12);
  puVar10 = operator_new(iVar9 * 0x18);
  puVar8 = *(undefined4 **)param_1;
  puVar13 = puVar8 + *(int *)(param_1 + 4) * 6;
  puVar11 = puVar10;
  if (puVar8 < puVar13) {
    if (((8 < ((int)puVar13 + (0x17 - (int)puVar8)) / 0x18) && (puVar8 <= puVar13)) &&
       (uVar14 = (uint)((int)puVar13 + (-1 - (int)puVar8)) / 0xc0, puVar8 < puVar13 + -0x30)) {
      do {
        uVar1 = puVar8[1];
        *puVar11 = *puVar8;
        puVar11[1] = uVar1;
        puVar11[2] = puVar8[2];
        uVar1 = puVar8[4];
        puVar11[3] = puVar8[3];
        puVar11[4] = uVar1;
        puVar11[5] = puVar8[5];
        uVar1 = puVar8[7];
        puVar11[6] = puVar8[6];
        puVar11[7] = uVar1;
        puVar11[8] = puVar8[8];
        uVar1 = puVar8[10];
        puVar11[9] = puVar8[9];
        puVar11[10] = uVar1;
        puVar11[0xb] = puVar8[0xb];
        uVar1 = puVar8[0xd];
        puVar11[0xc] = puVar8[0xc];
        puVar11[0xd] = uVar1;
        puVar11[0xe] = puVar8[0xe];
        uVar1 = puVar8[0x10];
        puVar11[0xf] = puVar8[0xf];
        puVar11[0x10] = uVar1;
        puVar11[0x11] = puVar8[0x11];
        uVar1 = puVar8[0x13];
        puVar11[0x12] = puVar8[0x12];
        puVar11[0x13] = uVar1;
        puVar11[0x14] = puVar8[0x14];
        uVar1 = puVar8[0x16];
        puVar11[0x15] = puVar8[0x15];
        puVar11[0x16] = uVar1;
        puVar11[0x17] = puVar8[0x17];
        uVar1 = puVar8[0x19];
        puVar11[0x18] = puVar8[0x18];
        puVar11[0x19] = uVar1;
        puVar11[0x1a] = puVar8[0x1a];
        uVar1 = puVar8[0x1c];
        puVar11[0x1b] = puVar8[0x1b];
        puVar11[0x1c] = uVar1;
        puVar11[0x1d] = puVar8[0x1d];
        uVar1 = puVar8[0x1f];
        puVar11[0x1e] = puVar8[0x1e];
        puVar11[0x1f] = uVar1;
        puVar11[0x20] = puVar8[0x20];
        uVar1 = puVar8[0x22];
        puVar11[0x21] = puVar8[0x21];
        puVar11[0x22] = uVar1;
        puVar11[0x23] = puVar8[0x23];
        uVar1 = puVar8[0x25];
        puVar11[0x24] = puVar8[0x24];
        puVar11[0x25] = uVar1;
        puVar11[0x26] = puVar8[0x26];
        uVar1 = puVar8[0x28];
        puVar11[0x27] = puVar8[0x27];
        puVar11[0x28] = uVar1;
        puVar11[0x29] = puVar8[0x29];
        uVar1 = puVar8[0x2b];
        puVar11[0x2a] = puVar8[0x2a];
        puVar11[0x2b] = uVar1;
        puVar11[0x2c] = puVar8[0x2c];
        uVar1 = puVar8[0x2e];
        puVar11[0x2d] = puVar8[0x2d];
        puVar11[0x2e] = uVar1;
        puVar7 = puVar8 + 0x2f;
        puVar8 = puVar8 + 0x30;
        puVar11[0x2f] = *puVar7;
        puVar11 = puVar11 + 0x30;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    uVar14 = (uint)((int)puVar13 + (0x17 - (int)puVar8)) / 0x18;
    if (puVar8 < puVar13) {
      do {
        uVar1 = puVar8[1];
        *puVar11 = *puVar8;
        puVar11[1] = uVar1;
        puVar11[2] = puVar8[2];
        uVar1 = puVar8[4];
        puVar11[3] = puVar8[3];
        puVar11[4] = uVar1;
        puVar13 = puVar8 + 5;
        puVar8 = puVar8 + 6;
        puVar11[5] = *puVar13;
        puVar11 = puVar11 + 6;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = param_3[1];
  uVar3 = param_3[2];
  uVar4 = param_3[3];
  uVar5 = param_3[4];
  uVar6 = param_3[5];
  if ((param_2 & 0xffffffff) != 0) {
    uVar15 = (param_2 << 0x20) >> 0x23;
    if (uVar15 != 0) {
      do {
        *puVar11 = uVar1;
        puVar11[1] = uVar2;
        puVar11[2] = uVar3;
        puVar11[3] = uVar4;
        puVar11[4] = uVar5;
        puVar11[5] = uVar6;
        puVar11[6] = uVar1;
        puVar11[7] = uVar2;
        puVar11[8] = uVar3;
        puVar11[9] = uVar4;
        puVar11[10] = uVar5;
        puVar11[0xb] = uVar6;
        puVar11[0xc] = uVar1;
        puVar11[0xd] = uVar2;
        puVar11[0xe] = uVar3;
        puVar11[0xf] = uVar4;
        puVar11[0x10] = uVar5;
        puVar11[0x11] = uVar6;
        puVar11[0x12] = uVar1;
        puVar11[0x13] = uVar2;
        puVar11[0x14] = uVar3;
        puVar11[0x15] = uVar4;
        puVar11[0x16] = uVar5;
        puVar11[0x17] = uVar6;
        puVar11[0x18] = uVar1;
        puVar11[0x19] = uVar2;
        puVar11[0x1a] = uVar3;
        puVar11[0x1b] = uVar4;
        puVar11[0x1c] = uVar5;
        puVar11[0x1d] = uVar6;
        puVar11[0x1e] = uVar1;
        puVar11[0x1f] = uVar2;
        puVar11[0x20] = uVar3;
        puVar11[0x21] = uVar4;
        puVar11[0x22] = uVar5;
        puVar11[0x23] = uVar6;
        puVar11[0x24] = uVar1;
        puVar11[0x25] = uVar2;
        puVar11[0x26] = uVar3;
        puVar11[0x27] = uVar4;
        puVar11[0x28] = uVar5;
        puVar11[0x29] = uVar6;
        puVar11[0x2a] = uVar1;
        puVar11[0x2b] = uVar2;
        puVar11[0x2c] = uVar3;
        puVar11[0x2d] = uVar4;
        puVar11[0x2e] = uVar5;
        puVar11[0x2f] = uVar6;
        puVar11 = puVar11 + 0x30;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00872d60;
    }
    do {
      *puVar11 = uVar1;
      puVar11[1] = uVar2;
      puVar11[2] = uVar3;
      puVar11[3] = uVar4;
      puVar11[4] = uVar5;
      puVar11[5] = uVar6;
      puVar11 = puVar11 + 6;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00872d60:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar10;
  *(int *)(param_1 + 8) = iVar9;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar12;
  return;
}


