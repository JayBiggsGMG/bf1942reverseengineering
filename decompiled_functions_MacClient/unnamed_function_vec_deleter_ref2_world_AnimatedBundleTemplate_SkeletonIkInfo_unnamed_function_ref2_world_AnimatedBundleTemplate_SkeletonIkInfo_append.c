/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>::append_realloc
 * Entry: 00818e10
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,
   std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>
   >::append_realloc(unsigned long, dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo
   const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
     ::append_realloc(__vec_deleter<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo,std::allocator<dice::ref2::world::AnimatedBundleTemplate::SkeletonIkInfo>>
                      *param_1,ulonglong param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  ulong uVar12;
  undefined2 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  uVar12 = (ulong)param_2;
  iVar9 = grow_by(param_1,uVar12);
  puVar10 = operator_new(iVar9 * 0x58);
  if (puVar10 == (undefined2 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar8 = *(undefined2 **)param_1;
  puVar13 = puVar8 + *(int *)(param_1 + 4) * 0x2c;
  puVar11 = puVar10;
  if (puVar8 < puVar13) {
    if (((8 < ((int)puVar13 + (0x57 - (int)puVar8)) / 0x58) && (puVar8 <= puVar13)) &&
       (uVar14 = (uint)((int)puVar13 + (-1 - (int)puVar8)) / 0x2c0, puVar8 < puVar13 + -0x160)) {
      do {
        *puVar11 = *puVar8;
        *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar8 + 2);
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(puVar8 + 4);
        uVar2 = *(undefined4 *)(puVar8 + 8);
        *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(puVar8 + 6);
        *(undefined4 *)(puVar11 + 8) = uVar2;
        *(undefined4 *)(puVar11 + 10) = *(undefined4 *)(puVar8 + 10);
        uVar16 = *(undefined8 *)(puVar8 + 0x10);
        *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
        *(undefined8 *)(puVar11 + 0x10) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x18);
        *(undefined8 *)(puVar11 + 0x14) = *(undefined8 *)(puVar8 + 0x14);
        *(undefined8 *)(puVar11 + 0x18) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x20);
        *(undefined8 *)(puVar11 + 0x1c) = *(undefined8 *)(puVar8 + 0x1c);
        *(undefined8 *)(puVar11 + 0x20) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x28);
        *(undefined8 *)(puVar11 + 0x24) = *(undefined8 *)(puVar8 + 0x24);
        *(undefined8 *)(puVar11 + 0x28) = uVar16;
        puVar11[0x2c] = puVar8[0x2c];
        *(undefined4 *)(puVar11 + 0x2e) = *(undefined4 *)(puVar8 + 0x2e);
        *(undefined4 *)(puVar11 + 0x30) = *(undefined4 *)(puVar8 + 0x30);
        uVar2 = *(undefined4 *)(puVar8 + 0x34);
        *(undefined4 *)(puVar11 + 0x32) = *(undefined4 *)(puVar8 + 0x32);
        *(undefined4 *)(puVar11 + 0x34) = uVar2;
        *(undefined4 *)(puVar11 + 0x36) = *(undefined4 *)(puVar8 + 0x36);
        uVar16 = *(undefined8 *)(puVar8 + 0x3c);
        *(undefined8 *)(puVar11 + 0x38) = *(undefined8 *)(puVar8 + 0x38);
        *(undefined8 *)(puVar11 + 0x3c) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x44);
        *(undefined8 *)(puVar11 + 0x40) = *(undefined8 *)(puVar8 + 0x40);
        *(undefined8 *)(puVar11 + 0x44) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x4c);
        *(undefined8 *)(puVar11 + 0x48) = *(undefined8 *)(puVar8 + 0x48);
        *(undefined8 *)(puVar11 + 0x4c) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x54);
        *(undefined8 *)(puVar11 + 0x50) = *(undefined8 *)(puVar8 + 0x50);
        *(undefined8 *)(puVar11 + 0x54) = uVar16;
        puVar11[0x58] = puVar8[0x58];
        *(undefined4 *)(puVar11 + 0x5a) = *(undefined4 *)(puVar8 + 0x5a);
        *(undefined4 *)(puVar11 + 0x5c) = *(undefined4 *)(puVar8 + 0x5c);
        uVar2 = *(undefined4 *)(puVar8 + 0x60);
        *(undefined4 *)(puVar11 + 0x5e) = *(undefined4 *)(puVar8 + 0x5e);
        *(undefined4 *)(puVar11 + 0x60) = uVar2;
        *(undefined4 *)(puVar11 + 0x62) = *(undefined4 *)(puVar8 + 0x62);
        uVar16 = *(undefined8 *)(puVar8 + 0x68);
        *(undefined8 *)(puVar11 + 100) = *(undefined8 *)(puVar8 + 100);
        *(undefined8 *)(puVar11 + 0x68) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x70);
        *(undefined8 *)(puVar11 + 0x6c) = *(undefined8 *)(puVar8 + 0x6c);
        *(undefined8 *)(puVar11 + 0x70) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x78);
        *(undefined8 *)(puVar11 + 0x74) = *(undefined8 *)(puVar8 + 0x74);
        *(undefined8 *)(puVar11 + 0x78) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x80);
        *(undefined8 *)(puVar11 + 0x7c) = *(undefined8 *)(puVar8 + 0x7c);
        *(undefined8 *)(puVar11 + 0x80) = uVar16;
        puVar11[0x84] = puVar8[0x84];
        *(undefined4 *)(puVar11 + 0x86) = *(undefined4 *)(puVar8 + 0x86);
        *(undefined4 *)(puVar11 + 0x88) = *(undefined4 *)(puVar8 + 0x88);
        uVar2 = *(undefined4 *)(puVar8 + 0x8c);
        *(undefined4 *)(puVar11 + 0x8a) = *(undefined4 *)(puVar8 + 0x8a);
        *(undefined4 *)(puVar11 + 0x8c) = uVar2;
        *(undefined4 *)(puVar11 + 0x8e) = *(undefined4 *)(puVar8 + 0x8e);
        uVar16 = *(undefined8 *)(puVar8 + 0x94);
        *(undefined8 *)(puVar11 + 0x90) = *(undefined8 *)(puVar8 + 0x90);
        *(undefined8 *)(puVar11 + 0x94) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x9c);
        *(undefined8 *)(puVar11 + 0x98) = *(undefined8 *)(puVar8 + 0x98);
        *(undefined8 *)(puVar11 + 0x9c) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xa4);
        *(undefined8 *)(puVar11 + 0xa0) = *(undefined8 *)(puVar8 + 0xa0);
        *(undefined8 *)(puVar11 + 0xa4) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xac);
        *(undefined8 *)(puVar11 + 0xa8) = *(undefined8 *)(puVar8 + 0xa8);
        *(undefined8 *)(puVar11 + 0xac) = uVar16;
        puVar11[0xb0] = puVar8[0xb0];
        *(undefined4 *)(puVar11 + 0xb2) = *(undefined4 *)(puVar8 + 0xb2);
        *(undefined4 *)(puVar11 + 0xb4) = *(undefined4 *)(puVar8 + 0xb4);
        uVar2 = *(undefined4 *)(puVar8 + 0xb8);
        *(undefined4 *)(puVar11 + 0xb6) = *(undefined4 *)(puVar8 + 0xb6);
        *(undefined4 *)(puVar11 + 0xb8) = uVar2;
        *(undefined4 *)(puVar11 + 0xba) = *(undefined4 *)(puVar8 + 0xba);
        uVar16 = *(undefined8 *)(puVar8 + 0xc0);
        *(undefined8 *)(puVar11 + 0xbc) = *(undefined8 *)(puVar8 + 0xbc);
        *(undefined8 *)(puVar11 + 0xc0) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 200);
        *(undefined8 *)(puVar11 + 0xc4) = *(undefined8 *)(puVar8 + 0xc4);
        *(undefined8 *)(puVar11 + 200) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xd0);
        *(undefined8 *)(puVar11 + 0xcc) = *(undefined8 *)(puVar8 + 0xcc);
        *(undefined8 *)(puVar11 + 0xd0) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xd8);
        *(undefined8 *)(puVar11 + 0xd4) = *(undefined8 *)(puVar8 + 0xd4);
        *(undefined8 *)(puVar11 + 0xd8) = uVar16;
        puVar11[0xdc] = puVar8[0xdc];
        *(undefined4 *)(puVar11 + 0xde) = *(undefined4 *)(puVar8 + 0xde);
        *(undefined4 *)(puVar11 + 0xe0) = *(undefined4 *)(puVar8 + 0xe0);
        uVar2 = *(undefined4 *)(puVar8 + 0xe4);
        *(undefined4 *)(puVar11 + 0xe2) = *(undefined4 *)(puVar8 + 0xe2);
        *(undefined4 *)(puVar11 + 0xe4) = uVar2;
        *(undefined4 *)(puVar11 + 0xe6) = *(undefined4 *)(puVar8 + 0xe6);
        uVar16 = *(undefined8 *)(puVar8 + 0xec);
        *(undefined8 *)(puVar11 + 0xe8) = *(undefined8 *)(puVar8 + 0xe8);
        *(undefined8 *)(puVar11 + 0xec) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xf4);
        *(undefined8 *)(puVar11 + 0xf0) = *(undefined8 *)(puVar8 + 0xf0);
        *(undefined8 *)(puVar11 + 0xf4) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0xfc);
        *(undefined8 *)(puVar11 + 0xf8) = *(undefined8 *)(puVar8 + 0xf8);
        *(undefined8 *)(puVar11 + 0xfc) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x104);
        *(undefined8 *)(puVar11 + 0x100) = *(undefined8 *)(puVar8 + 0x100);
        *(undefined8 *)(puVar11 + 0x104) = uVar16;
        puVar11[0x108] = puVar8[0x108];
        *(undefined4 *)(puVar11 + 0x10a) = *(undefined4 *)(puVar8 + 0x10a);
        *(undefined4 *)(puVar11 + 0x10c) = *(undefined4 *)(puVar8 + 0x10c);
        uVar2 = *(undefined4 *)(puVar8 + 0x110);
        *(undefined4 *)(puVar11 + 0x10e) = *(undefined4 *)(puVar8 + 0x10e);
        *(undefined4 *)(puVar11 + 0x110) = uVar2;
        *(undefined4 *)(puVar11 + 0x112) = *(undefined4 *)(puVar8 + 0x112);
        uVar16 = *(undefined8 *)(puVar8 + 0x118);
        *(undefined8 *)(puVar11 + 0x114) = *(undefined8 *)(puVar8 + 0x114);
        *(undefined8 *)(puVar11 + 0x118) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x120);
        *(undefined8 *)(puVar11 + 0x11c) = *(undefined8 *)(puVar8 + 0x11c);
        *(undefined8 *)(puVar11 + 0x120) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x128);
        *(undefined8 *)(puVar11 + 0x124) = *(undefined8 *)(puVar8 + 0x124);
        *(undefined8 *)(puVar11 + 0x128) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x130);
        *(undefined8 *)(puVar11 + 300) = *(undefined8 *)(puVar8 + 300);
        *(undefined8 *)(puVar11 + 0x130) = uVar16;
        puVar11[0x134] = puVar8[0x134];
        *(undefined4 *)(puVar11 + 0x136) = *(undefined4 *)(puVar8 + 0x136);
        *(undefined4 *)(puVar11 + 0x138) = *(undefined4 *)(puVar8 + 0x138);
        uVar2 = *(undefined4 *)(puVar8 + 0x13c);
        *(undefined4 *)(puVar11 + 0x13a) = *(undefined4 *)(puVar8 + 0x13a);
        *(undefined4 *)(puVar11 + 0x13c) = uVar2;
        *(undefined4 *)(puVar11 + 0x13e) = *(undefined4 *)(puVar8 + 0x13e);
        uVar16 = *(undefined8 *)(puVar8 + 0x144);
        *(undefined8 *)(puVar11 + 0x140) = *(undefined8 *)(puVar8 + 0x140);
        *(undefined8 *)(puVar11 + 0x144) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x14c);
        *(undefined8 *)(puVar11 + 0x148) = *(undefined8 *)(puVar8 + 0x148);
        *(undefined8 *)(puVar11 + 0x14c) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x154);
        *(undefined8 *)(puVar11 + 0x150) = *(undefined8 *)(puVar8 + 0x150);
        *(undefined8 *)(puVar11 + 0x154) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x15c);
        *(undefined8 *)(puVar11 + 0x158) = *(undefined8 *)(puVar8 + 0x158);
        *(undefined8 *)(puVar11 + 0x15c) = uVar16;
        puVar11 = puVar11 + 0x160;
        puVar8 = puVar8 + 0x160;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    uVar14 = (uint)((int)puVar13 + (0x57 - (int)puVar8)) / 0x58;
    if (puVar8 < puVar13) {
      do {
        *puVar11 = *puVar8;
        *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar8 + 2);
        *(undefined4 *)(puVar11 + 4) = *(undefined4 *)(puVar8 + 4);
        uVar2 = *(undefined4 *)(puVar8 + 8);
        *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(puVar8 + 6);
        *(undefined4 *)(puVar11 + 8) = uVar2;
        *(undefined4 *)(puVar11 + 10) = *(undefined4 *)(puVar8 + 10);
        uVar16 = *(undefined8 *)(puVar8 + 0x10);
        *(undefined8 *)(puVar11 + 0xc) = *(undefined8 *)(puVar8 + 0xc);
        *(undefined8 *)(puVar11 + 0x10) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x18);
        *(undefined8 *)(puVar11 + 0x14) = *(undefined8 *)(puVar8 + 0x14);
        *(undefined8 *)(puVar11 + 0x18) = uVar16;
        uVar16 = *(undefined8 *)(puVar8 + 0x20);
        *(undefined8 *)(puVar11 + 0x1c) = *(undefined8 *)(puVar8 + 0x1c);
        *(undefined8 *)(puVar11 + 0x20) = uVar16;
        puVar7 = (undefined8 *)(puVar8 + 0x24);
        uVar16 = *(undefined8 *)(puVar8 + 0x28);
        puVar8 = puVar8 + 0x2c;
        *(undefined8 *)(puVar11 + 0x24) = *puVar7;
        *(undefined8 *)(puVar11 + 0x28) = uVar16;
        puVar11 = puVar11 + 0x2c;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = *(undefined4 *)(param_3 + 2);
  uVar3 = *(undefined4 *)(param_3 + 4);
  uVar4 = *(undefined4 *)(param_3 + 6);
  uVar5 = *(undefined4 *)(param_3 + 8);
  uVar6 = *(undefined4 *)(param_3 + 10);
  uVar23 = *(undefined8 *)(param_3 + 0xc);
  uVar22 = *(undefined8 *)(param_3 + 0x10);
  uVar21 = *(undefined8 *)(param_3 + 0x14);
  uVar20 = *(undefined8 *)(param_3 + 0x18);
  uVar19 = *(undefined8 *)(param_3 + 0x1c);
  uVar18 = *(undefined8 *)(param_3 + 0x20);
  uVar17 = *(undefined8 *)(param_3 + 0x24);
  uVar16 = *(undefined8 *)(param_3 + 0x28);
  if ((param_2 & 0xffffffff) != 0) {
    uVar15 = (param_2 << 0x20) >> 0x22;
    if (uVar15 != 0) {
      do {
        *puVar11 = uVar1;
        *(undefined4 *)(puVar11 + 2) = uVar2;
        *(undefined4 *)(puVar11 + 4) = uVar3;
        *(undefined4 *)(puVar11 + 6) = uVar4;
        *(undefined4 *)(puVar11 + 8) = uVar5;
        *(undefined4 *)(puVar11 + 10) = uVar6;
        *(undefined8 *)(puVar11 + 0xc) = uVar23;
        *(undefined8 *)(puVar11 + 0x10) = uVar22;
        *(undefined8 *)(puVar11 + 0x14) = uVar21;
        *(undefined8 *)(puVar11 + 0x18) = uVar20;
        *(undefined8 *)(puVar11 + 0x1c) = uVar19;
        *(undefined8 *)(puVar11 + 0x20) = uVar18;
        *(undefined8 *)(puVar11 + 0x24) = uVar17;
        *(undefined8 *)(puVar11 + 0x28) = uVar16;
        puVar11[0x2c] = uVar1;
        *(undefined4 *)(puVar11 + 0x2e) = uVar2;
        *(undefined4 *)(puVar11 + 0x30) = uVar3;
        *(undefined4 *)(puVar11 + 0x32) = uVar4;
        *(undefined4 *)(puVar11 + 0x34) = uVar5;
        *(undefined4 *)(puVar11 + 0x36) = uVar6;
        *(undefined8 *)(puVar11 + 0x38) = uVar23;
        *(undefined8 *)(puVar11 + 0x3c) = uVar22;
        *(undefined8 *)(puVar11 + 0x40) = uVar21;
        *(undefined8 *)(puVar11 + 0x44) = uVar20;
        *(undefined8 *)(puVar11 + 0x48) = uVar19;
        *(undefined8 *)(puVar11 + 0x4c) = uVar18;
        *(undefined8 *)(puVar11 + 0x50) = uVar17;
        *(undefined8 *)(puVar11 + 0x54) = uVar16;
        puVar11[0x58] = uVar1;
        *(undefined4 *)(puVar11 + 0x5a) = uVar2;
        *(undefined4 *)(puVar11 + 0x5c) = uVar3;
        *(undefined4 *)(puVar11 + 0x5e) = uVar4;
        *(undefined4 *)(puVar11 + 0x60) = uVar5;
        *(undefined4 *)(puVar11 + 0x62) = uVar6;
        *(undefined8 *)(puVar11 + 100) = uVar23;
        *(undefined8 *)(puVar11 + 0x68) = uVar22;
        *(undefined8 *)(puVar11 + 0x6c) = uVar21;
        *(undefined8 *)(puVar11 + 0x70) = uVar20;
        *(undefined8 *)(puVar11 + 0x74) = uVar19;
        *(undefined8 *)(puVar11 + 0x78) = uVar18;
        *(undefined8 *)(puVar11 + 0x7c) = uVar17;
        *(undefined8 *)(puVar11 + 0x80) = uVar16;
        puVar11[0x84] = uVar1;
        *(undefined4 *)(puVar11 + 0x86) = uVar2;
        *(undefined4 *)(puVar11 + 0x88) = uVar3;
        *(undefined4 *)(puVar11 + 0x8a) = uVar4;
        *(undefined4 *)(puVar11 + 0x8c) = uVar5;
        *(undefined4 *)(puVar11 + 0x8e) = uVar6;
        *(undefined8 *)(puVar11 + 0x90) = uVar23;
        *(undefined8 *)(puVar11 + 0x94) = uVar22;
        *(undefined8 *)(puVar11 + 0x98) = uVar21;
        *(undefined8 *)(puVar11 + 0x9c) = uVar20;
        *(undefined8 *)(puVar11 + 0xa0) = uVar19;
        *(undefined8 *)(puVar11 + 0xa4) = uVar18;
        *(undefined8 *)(puVar11 + 0xa8) = uVar17;
        *(undefined8 *)(puVar11 + 0xac) = uVar16;
        puVar11 = puVar11 + 0xb0;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00819478;
    }
    do {
      *puVar11 = uVar1;
      *(undefined4 *)(puVar11 + 2) = uVar2;
      *(undefined4 *)(puVar11 + 4) = uVar3;
      *(undefined4 *)(puVar11 + 6) = uVar4;
      *(undefined4 *)(puVar11 + 8) = uVar5;
      *(undefined4 *)(puVar11 + 10) = uVar6;
      *(undefined8 *)(puVar11 + 0xc) = uVar23;
      *(undefined8 *)(puVar11 + 0x10) = uVar22;
      *(undefined8 *)(puVar11 + 0x14) = uVar21;
      *(undefined8 *)(puVar11 + 0x18) = uVar20;
      *(undefined8 *)(puVar11 + 0x1c) = uVar19;
      *(undefined8 *)(puVar11 + 0x20) = uVar18;
      *(undefined8 *)(puVar11 + 0x24) = uVar17;
      *(undefined8 *)(puVar11 + 0x28) = uVar16;
      puVar11 = puVar11 + 0x2c;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00819478:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined2 **)param_1 = puVar10;
  *(int *)(param_1 + 8) = iVar9;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar12;
  return;
}


