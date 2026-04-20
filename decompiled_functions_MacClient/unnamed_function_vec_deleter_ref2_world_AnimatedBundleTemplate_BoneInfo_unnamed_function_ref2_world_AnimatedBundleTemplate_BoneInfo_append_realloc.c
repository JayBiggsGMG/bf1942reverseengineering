/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>::append_realloc
 * Entry: 008194b0
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo> >::append_realloc(unsigned
   long, dice::ref2::world::AnimatedBundleTemplate::BoneInfo const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
     ::append_realloc(__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::BoneInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::BoneInfo>>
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
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  ulonglong uVar17;
  
  uVar15 = (ulong)param_2;
  iVar12 = grow_by(param_1,uVar15);
  puVar13 = operator_new(iVar12 << 5);
  if (puVar13 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar11 = *(undefined4 **)param_1;
  puVar16 = puVar11 + *(int *)(param_1 + 4) * 8;
  puVar14 = puVar13;
  if (puVar11 < puVar16) {
    uVar10 = (int)puVar16 + (0x1f - (int)puVar11);
    if (((8 < (int)(((int)uVar10 >> 5) + (uint)((int)uVar10 < 0 && (uVar10 & 0x1f) != 0))) &&
        (puVar11 <= puVar16)) &&
       (uVar17 = ((ulonglong)(uint)((int)puVar16 + (-1 - (int)puVar11)) << 0x20) >> 0x28,
       puVar11 < puVar16 + -0x40)) {
      do {
        *puVar14 = *puVar11;
        puVar14[1] = puVar11[1];
        uVar1 = puVar11[3];
        puVar14[2] = puVar11[2];
        puVar14[3] = uVar1;
        puVar14[4] = puVar11[4];
        uVar1 = puVar11[6];
        puVar14[5] = puVar11[5];
        puVar14[6] = uVar1;
        puVar14[7] = puVar11[7];
        puVar14[8] = puVar11[8];
        puVar14[9] = puVar11[9];
        uVar1 = puVar11[0xb];
        puVar14[10] = puVar11[10];
        puVar14[0xb] = uVar1;
        puVar14[0xc] = puVar11[0xc];
        uVar1 = puVar11[0xe];
        puVar14[0xd] = puVar11[0xd];
        puVar14[0xe] = uVar1;
        puVar14[0xf] = puVar11[0xf];
        puVar14[0x10] = puVar11[0x10];
        puVar14[0x11] = puVar11[0x11];
        uVar1 = puVar11[0x13];
        puVar14[0x12] = puVar11[0x12];
        puVar14[0x13] = uVar1;
        puVar14[0x14] = puVar11[0x14];
        uVar1 = puVar11[0x16];
        puVar14[0x15] = puVar11[0x15];
        puVar14[0x16] = uVar1;
        puVar14[0x17] = puVar11[0x17];
        puVar14[0x18] = puVar11[0x18];
        puVar14[0x19] = puVar11[0x19];
        uVar1 = puVar11[0x1b];
        puVar14[0x1a] = puVar11[0x1a];
        puVar14[0x1b] = uVar1;
        puVar14[0x1c] = puVar11[0x1c];
        uVar1 = puVar11[0x1e];
        puVar14[0x1d] = puVar11[0x1d];
        puVar14[0x1e] = uVar1;
        puVar14[0x1f] = puVar11[0x1f];
        puVar14[0x20] = puVar11[0x20];
        puVar14[0x21] = puVar11[0x21];
        uVar1 = puVar11[0x23];
        puVar14[0x22] = puVar11[0x22];
        puVar14[0x23] = uVar1;
        puVar14[0x24] = puVar11[0x24];
        uVar1 = puVar11[0x26];
        puVar14[0x25] = puVar11[0x25];
        puVar14[0x26] = uVar1;
        puVar14[0x27] = puVar11[0x27];
        puVar14[0x28] = puVar11[0x28];
        puVar14[0x29] = puVar11[0x29];
        uVar1 = puVar11[0x2b];
        puVar14[0x2a] = puVar11[0x2a];
        puVar14[0x2b] = uVar1;
        puVar14[0x2c] = puVar11[0x2c];
        uVar1 = puVar11[0x2e];
        puVar14[0x2d] = puVar11[0x2d];
        puVar14[0x2e] = uVar1;
        puVar14[0x2f] = puVar11[0x2f];
        puVar14[0x30] = puVar11[0x30];
        puVar14[0x31] = puVar11[0x31];
        uVar1 = puVar11[0x33];
        puVar14[0x32] = puVar11[0x32];
        puVar14[0x33] = uVar1;
        puVar14[0x34] = puVar11[0x34];
        uVar1 = puVar11[0x36];
        puVar14[0x35] = puVar11[0x35];
        puVar14[0x36] = uVar1;
        puVar14[0x37] = puVar11[0x37];
        puVar14[0x38] = puVar11[0x38];
        puVar14[0x39] = puVar11[0x39];
        uVar1 = puVar11[0x3b];
        puVar14[0x3a] = puVar11[0x3a];
        puVar14[0x3b] = uVar1;
        puVar14[0x3c] = puVar11[0x3c];
        uVar1 = puVar11[0x3e];
        puVar14[0x3d] = puVar11[0x3d];
        puVar14[0x3e] = uVar1;
        puVar9 = puVar11 + 0x3f;
        puVar11 = puVar11 + 0x40;
        puVar14[0x3f] = *puVar9;
        puVar14 = puVar14 + 0x40;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    uVar17 = ((ulonglong)(uint)((int)puVar16 + (0x1f - (int)puVar11)) << 0x20) >> 0x25;
    if (puVar11 < puVar16) {
      do {
        *puVar14 = *puVar11;
        puVar14[1] = puVar11[1];
        uVar1 = puVar11[3];
        puVar14[2] = puVar11[2];
        puVar14[3] = uVar1;
        puVar14[4] = puVar11[4];
        uVar1 = puVar11[6];
        puVar14[5] = puVar11[5];
        puVar14[6] = uVar1;
        puVar16 = puVar11 + 7;
        puVar11 = puVar11 + 8;
        puVar14[7] = *puVar16;
        puVar14 = puVar14 + 8;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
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
  if ((param_2 & 0xffffffff) != 0) {
    uVar17 = (param_2 << 0x20) >> 0x22;
    if (uVar17 != 0) {
      do {
        *puVar14 = uVar1;
        puVar14[1] = uVar2;
        puVar14[2] = uVar3;
        puVar14[3] = uVar4;
        puVar14[4] = uVar5;
        puVar14[5] = uVar6;
        puVar14[6] = uVar7;
        puVar14[7] = uVar8;
        puVar14[8] = uVar1;
        puVar14[9] = uVar2;
        puVar14[10] = uVar3;
        puVar14[0xb] = uVar4;
        puVar14[0xc] = uVar5;
        puVar14[0xd] = uVar6;
        puVar14[0xe] = uVar7;
        puVar14[0xf] = uVar8;
        puVar14[0x10] = uVar1;
        puVar14[0x11] = uVar2;
        puVar14[0x12] = uVar3;
        puVar14[0x13] = uVar4;
        puVar14[0x14] = uVar5;
        puVar14[0x15] = uVar6;
        puVar14[0x16] = uVar7;
        puVar14[0x17] = uVar8;
        puVar14[0x18] = uVar1;
        puVar14[0x19] = uVar2;
        puVar14[0x1a] = uVar3;
        puVar14[0x1b] = uVar4;
        puVar14[0x1c] = uVar5;
        puVar14[0x1d] = uVar6;
        puVar14[0x1e] = uVar7;
        puVar14[0x1f] = uVar8;
        puVar14 = puVar14 + 0x20;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_008198c0;
    }
    do {
      *puVar14 = uVar1;
      puVar14[1] = uVar2;
      puVar14[2] = uVar3;
      puVar14[3] = uVar4;
      puVar14[4] = uVar5;
      puVar14[5] = uVar6;
      puVar14[6] = uVar7;
      puVar14[7] = uVar8;
      puVar14 = puVar14 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008198c0:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar13;
  *(int *)(param_1 + 8) = iVar12;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar15;
  return;
}


