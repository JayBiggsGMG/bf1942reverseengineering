/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>::append_realloc
 * Entry: 008c6c68
 * Naming: semantic
 */


/* std::__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4>,
   std::allocator<std::pair<dice::ref2::world::ICompositeObject*, dice::ref2::Mat4> >
   >::append_realloc(unsigned long, std::pair<dice::ref2::world::ICompositeObject*,
   dice::ref2::Mat4> const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
     ::append_realloc(__vec_deleter<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>,std::allocator<std::pair<dice::ref2::world::ICompositeObject*,dice::ref2::Mat4>>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar7 = (ulong)param_2;
  iVar4 = grow_by(param_1,uVar7);
  puVar5 = operator_new(iVar4 * 0x44);
  if (puVar5 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar3 = *(undefined4 **)param_1;
  puVar8 = puVar3 + *(int *)(param_1 + 4) * 0x11;
  puVar6 = puVar5;
  if (puVar3 < puVar8) {
    if (((8 < ((int)puVar8 + (0x43 - (int)puVar3)) / 0x44) && (puVar3 <= puVar8)) &&
       (uVar9 = (uint)((int)puVar8 + (-1 - (int)puVar3)) / 0x220, puVar3 < puVar8 + -0x88)) {
      do {
        *puVar6 = *puVar3;
        uVar11 = *(undefined8 *)(puVar3 + 3);
        *(undefined8 *)(puVar6 + 1) = *(undefined8 *)(puVar3 + 1);
        *(undefined8 *)(puVar6 + 3) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 7);
        *(undefined8 *)(puVar6 + 5) = *(undefined8 *)(puVar3 + 5);
        *(undefined8 *)(puVar6 + 7) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0xb);
        *(undefined8 *)(puVar6 + 9) = *(undefined8 *)(puVar3 + 9);
        *(undefined8 *)(puVar6 + 0xb) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0xf);
        *(undefined8 *)(puVar6 + 0xd) = *(undefined8 *)(puVar3 + 0xd);
        *(undefined8 *)(puVar6 + 0xf) = uVar11;
        puVar6[0x11] = puVar3[0x11];
        uVar11 = *(undefined8 *)(puVar3 + 0x14);
        *(undefined8 *)(puVar6 + 0x12) = *(undefined8 *)(puVar3 + 0x12);
        *(undefined8 *)(puVar6 + 0x14) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x18);
        *(undefined8 *)(puVar6 + 0x16) = *(undefined8 *)(puVar3 + 0x16);
        *(undefined8 *)(puVar6 + 0x18) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x1c);
        *(undefined8 *)(puVar6 + 0x1a) = *(undefined8 *)(puVar3 + 0x1a);
        *(undefined8 *)(puVar6 + 0x1c) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x20);
        *(undefined8 *)(puVar6 + 0x1e) = *(undefined8 *)(puVar3 + 0x1e);
        *(undefined8 *)(puVar6 + 0x20) = uVar11;
        puVar6[0x22] = puVar3[0x22];
        uVar11 = *(undefined8 *)(puVar3 + 0x25);
        *(undefined8 *)(puVar6 + 0x23) = *(undefined8 *)(puVar3 + 0x23);
        *(undefined8 *)(puVar6 + 0x25) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x29);
        *(undefined8 *)(puVar6 + 0x27) = *(undefined8 *)(puVar3 + 0x27);
        *(undefined8 *)(puVar6 + 0x29) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x2d);
        *(undefined8 *)(puVar6 + 0x2b) = *(undefined8 *)(puVar3 + 0x2b);
        *(undefined8 *)(puVar6 + 0x2d) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x31);
        *(undefined8 *)(puVar6 + 0x2f) = *(undefined8 *)(puVar3 + 0x2f);
        *(undefined8 *)(puVar6 + 0x31) = uVar11;
        puVar6[0x33] = puVar3[0x33];
        uVar11 = *(undefined8 *)(puVar3 + 0x36);
        *(undefined8 *)(puVar6 + 0x34) = *(undefined8 *)(puVar3 + 0x34);
        *(undefined8 *)(puVar6 + 0x36) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x3a);
        *(undefined8 *)(puVar6 + 0x38) = *(undefined8 *)(puVar3 + 0x38);
        *(undefined8 *)(puVar6 + 0x3a) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x3e);
        *(undefined8 *)(puVar6 + 0x3c) = *(undefined8 *)(puVar3 + 0x3c);
        *(undefined8 *)(puVar6 + 0x3e) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x42);
        *(undefined8 *)(puVar6 + 0x40) = *(undefined8 *)(puVar3 + 0x40);
        *(undefined8 *)(puVar6 + 0x42) = uVar11;
        puVar6[0x44] = puVar3[0x44];
        uVar11 = *(undefined8 *)(puVar3 + 0x47);
        *(undefined8 *)(puVar6 + 0x45) = *(undefined8 *)(puVar3 + 0x45);
        *(undefined8 *)(puVar6 + 0x47) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x4b);
        *(undefined8 *)(puVar6 + 0x49) = *(undefined8 *)(puVar3 + 0x49);
        *(undefined8 *)(puVar6 + 0x4b) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x4f);
        *(undefined8 *)(puVar6 + 0x4d) = *(undefined8 *)(puVar3 + 0x4d);
        *(undefined8 *)(puVar6 + 0x4f) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x53);
        *(undefined8 *)(puVar6 + 0x51) = *(undefined8 *)(puVar3 + 0x51);
        *(undefined8 *)(puVar6 + 0x53) = uVar11;
        puVar6[0x55] = puVar3[0x55];
        uVar11 = *(undefined8 *)(puVar3 + 0x58);
        *(undefined8 *)(puVar6 + 0x56) = *(undefined8 *)(puVar3 + 0x56);
        *(undefined8 *)(puVar6 + 0x58) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x5c);
        *(undefined8 *)(puVar6 + 0x5a) = *(undefined8 *)(puVar3 + 0x5a);
        *(undefined8 *)(puVar6 + 0x5c) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x60);
        *(undefined8 *)(puVar6 + 0x5e) = *(undefined8 *)(puVar3 + 0x5e);
        *(undefined8 *)(puVar6 + 0x60) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 100);
        *(undefined8 *)(puVar6 + 0x62) = *(undefined8 *)(puVar3 + 0x62);
        *(undefined8 *)(puVar6 + 100) = uVar11;
        puVar6[0x66] = puVar3[0x66];
        uVar11 = *(undefined8 *)(puVar3 + 0x69);
        *(undefined8 *)(puVar6 + 0x67) = *(undefined8 *)(puVar3 + 0x67);
        *(undefined8 *)(puVar6 + 0x69) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x6d);
        *(undefined8 *)(puVar6 + 0x6b) = *(undefined8 *)(puVar3 + 0x6b);
        *(undefined8 *)(puVar6 + 0x6d) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x71);
        *(undefined8 *)(puVar6 + 0x6f) = *(undefined8 *)(puVar3 + 0x6f);
        *(undefined8 *)(puVar6 + 0x71) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x75);
        *(undefined8 *)(puVar6 + 0x73) = *(undefined8 *)(puVar3 + 0x73);
        *(undefined8 *)(puVar6 + 0x75) = uVar11;
        puVar6[0x77] = puVar3[0x77];
        uVar11 = *(undefined8 *)(puVar3 + 0x7a);
        *(undefined8 *)(puVar6 + 0x78) = *(undefined8 *)(puVar3 + 0x78);
        *(undefined8 *)(puVar6 + 0x7a) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x7e);
        *(undefined8 *)(puVar6 + 0x7c) = *(undefined8 *)(puVar3 + 0x7c);
        *(undefined8 *)(puVar6 + 0x7e) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0x82);
        *(undefined8 *)(puVar6 + 0x80) = *(undefined8 *)(puVar3 + 0x80);
        *(undefined8 *)(puVar6 + 0x82) = uVar11;
        puVar2 = (undefined8 *)(puVar3 + 0x84);
        uVar11 = *(undefined8 *)(puVar3 + 0x86);
        puVar3 = puVar3 + 0x88;
        *(undefined8 *)(puVar6 + 0x84) = *puVar2;
        *(undefined8 *)(puVar6 + 0x86) = uVar11;
        puVar6 = puVar6 + 0x88;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    uVar9 = (uint)((int)puVar8 + (0x43 - (int)puVar3)) / 0x44;
    if (puVar3 < puVar8) {
      do {
        *puVar6 = *puVar3;
        uVar11 = *(undefined8 *)(puVar3 + 3);
        *(undefined8 *)(puVar6 + 1) = *(undefined8 *)(puVar3 + 1);
        *(undefined8 *)(puVar6 + 3) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 7);
        *(undefined8 *)(puVar6 + 5) = *(undefined8 *)(puVar3 + 5);
        *(undefined8 *)(puVar6 + 7) = uVar11;
        uVar11 = *(undefined8 *)(puVar3 + 0xb);
        *(undefined8 *)(puVar6 + 9) = *(undefined8 *)(puVar3 + 9);
        *(undefined8 *)(puVar6 + 0xb) = uVar11;
        puVar2 = (undefined8 *)(puVar3 + 0xd);
        uVar11 = *(undefined8 *)(puVar3 + 0xf);
        puVar3 = puVar3 + 0x11;
        *(undefined8 *)(puVar6 + 0xd) = *puVar2;
        *(undefined8 *)(puVar6 + 0xf) = uVar11;
        puVar6 = puVar6 + 0x11;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  uVar1 = *param_3;
  uVar18 = *(undefined8 *)(param_3 + 1);
  uVar17 = *(undefined8 *)(param_3 + 3);
  uVar16 = *(undefined8 *)(param_3 + 5);
  uVar15 = *(undefined8 *)(param_3 + 7);
  uVar14 = *(undefined8 *)(param_3 + 9);
  uVar13 = *(undefined8 *)(param_3 + 0xb);
  uVar12 = *(undefined8 *)(param_3 + 0xd);
  uVar11 = *(undefined8 *)(param_3 + 0xf);
  if ((param_2 & 0xffffffff) != 0) {
    uVar10 = (param_2 << 0x20) >> 0x22;
    if (uVar10 != 0) {
      do {
        *puVar6 = uVar1;
        *(undefined8 *)(puVar6 + 1) = uVar18;
        *(undefined8 *)(puVar6 + 3) = uVar17;
        *(undefined8 *)(puVar6 + 5) = uVar16;
        *(undefined8 *)(puVar6 + 7) = uVar15;
        *(undefined8 *)(puVar6 + 9) = uVar14;
        *(undefined8 *)(puVar6 + 0xb) = uVar13;
        *(undefined8 *)(puVar6 + 0xd) = uVar12;
        *(undefined8 *)(puVar6 + 0xf) = uVar11;
        puVar6[0x11] = uVar1;
        *(undefined8 *)(puVar6 + 0x12) = uVar18;
        *(undefined8 *)(puVar6 + 0x14) = uVar17;
        *(undefined8 *)(puVar6 + 0x16) = uVar16;
        *(undefined8 *)(puVar6 + 0x18) = uVar15;
        *(undefined8 *)(puVar6 + 0x1a) = uVar14;
        *(undefined8 *)(puVar6 + 0x1c) = uVar13;
        *(undefined8 *)(puVar6 + 0x1e) = uVar12;
        *(undefined8 *)(puVar6 + 0x20) = uVar11;
        puVar6[0x22] = uVar1;
        *(undefined8 *)(puVar6 + 0x23) = uVar18;
        *(undefined8 *)(puVar6 + 0x25) = uVar17;
        *(undefined8 *)(puVar6 + 0x27) = uVar16;
        *(undefined8 *)(puVar6 + 0x29) = uVar15;
        *(undefined8 *)(puVar6 + 0x2b) = uVar14;
        *(undefined8 *)(puVar6 + 0x2d) = uVar13;
        *(undefined8 *)(puVar6 + 0x2f) = uVar12;
        *(undefined8 *)(puVar6 + 0x31) = uVar11;
        puVar6[0x33] = uVar1;
        *(undefined8 *)(puVar6 + 0x34) = uVar18;
        *(undefined8 *)(puVar6 + 0x36) = uVar17;
        *(undefined8 *)(puVar6 + 0x38) = uVar16;
        *(undefined8 *)(puVar6 + 0x3a) = uVar15;
        *(undefined8 *)(puVar6 + 0x3c) = uVar14;
        *(undefined8 *)(puVar6 + 0x3e) = uVar13;
        *(undefined8 *)(puVar6 + 0x40) = uVar12;
        *(undefined8 *)(puVar6 + 0x42) = uVar11;
        puVar6 = puVar6 + 0x44;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_008c70f0;
    }
    do {
      *puVar6 = uVar1;
      *(undefined8 *)(puVar6 + 1) = uVar18;
      *(undefined8 *)(puVar6 + 3) = uVar17;
      *(undefined8 *)(puVar6 + 5) = uVar16;
      *(undefined8 *)(puVar6 + 7) = uVar15;
      *(undefined8 *)(puVar6 + 9) = uVar14;
      *(undefined8 *)(puVar6 + 0xb) = uVar13;
      *(undefined8 *)(puVar6 + 0xd) = uVar12;
      *(undefined8 *)(puVar6 + 0xf) = uVar11;
      puVar6 = puVar6 + 0x11;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_008c70f0:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar5;
  *(int *)(param_1 + 8) = iVar4;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar7;
  return;
}


