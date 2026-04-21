/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>::append_realloc
 * Entry: 008198f8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::ref2::world::SkinnedVer, std::allocator<dice::ref2::world::SkinnedVer>
   >::append_realloc(unsigned long, dice::ref2::world::SkinnedVer const&, Metrowerks::int2type<3>)
    */

void std::__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
     ::append_realloc(__vec_deleter<dice::ref2::world::SkinnedVer,std::allocator<dice::ref2::world::SkinnedVer>>
                      *param_1,ulonglong param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  ulong uVar15;
  undefined4 *puVar16;
  uint uVar17;
  ulonglong uVar18;
  
  uVar15 = (ulong)param_2;
  iVar12 = grow_by(param_1,uVar15);
  puVar13 = operator_new(iVar12 * 0x1f);
  if (puVar13 == (undefined4 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar11 = *(undefined4 **)param_1;
  puVar16 = (undefined4 *)((int)puVar11 + *(int *)(param_1 + 4) * 0x1f);
  puVar14 = puVar13;
  if (puVar11 < puVar16) {
    if (((8 < ((int)puVar16 + (0x1e - (int)puVar11)) / 0x1f) && (puVar11 <= puVar16)) &&
       (uVar17 = (uint)((int)puVar16 + (-1 - (int)puVar11)) / 0xf8, puVar11 < puVar16 + -0x3e)) {
      do {
        uVar3 = puVar11[1];
        *puVar14 = *puVar11;
        puVar14[1] = uVar3;
        puVar14[2] = puVar11[2];
        *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(puVar11 + 3);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x11);
        *(undefined4 *)((int)puVar14 + 0xd) = *(undefined4 *)((int)puVar11 + 0xd);
        *(undefined4 *)((int)puVar14 + 0x11) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0x19);
        *(undefined4 *)((int)puVar14 + 0x15) = *(undefined4 *)((int)puVar11 + 0x15);
        *(undefined4 *)((int)puVar14 + 0x19) = uVar3;
        *(undefined2 *)((int)puVar14 + 0x1d) = *(undefined2 *)((int)puVar11 + 0x1d);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x23);
        *(undefined4 *)((int)puVar14 + 0x1f) = *(undefined4 *)((int)puVar11 + 0x1f);
        *(undefined4 *)((int)puVar14 + 0x23) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x27) = *(undefined4 *)((int)puVar11 + 0x27);
        *(undefined1 *)((int)puVar14 + 0x2b) = *(undefined1 *)((int)puVar11 + 0x2b);
        uVar3 = puVar11[0xc];
        puVar14[0xb] = puVar11[0xb];
        puVar14[0xc] = uVar3;
        uVar3 = puVar11[0xe];
        puVar14[0xd] = puVar11[0xd];
        puVar14[0xe] = uVar3;
        *(undefined2 *)(puVar14 + 0xf) = *(undefined2 *)(puVar11 + 0xf);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x42);
        *(undefined4 *)((int)puVar14 + 0x3e) = *(undefined4 *)((int)puVar11 + 0x3e);
        *(undefined4 *)((int)puVar14 + 0x42) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x46) = *(undefined4 *)((int)puVar11 + 0x46);
        *(undefined1 *)((int)puVar14 + 0x4a) = *(undefined1 *)((int)puVar11 + 0x4a);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x4f);
        *(undefined4 *)((int)puVar14 + 0x4b) = *(undefined4 *)((int)puVar11 + 0x4b);
        *(undefined4 *)((int)puVar14 + 0x4f) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0x57);
        *(undefined4 *)((int)puVar14 + 0x53) = *(undefined4 *)((int)puVar11 + 0x53);
        *(undefined4 *)((int)puVar14 + 0x57) = uVar3;
        *(undefined2 *)((int)puVar14 + 0x5b) = *(undefined2 *)((int)puVar11 + 0x5b);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x61);
        *(undefined4 *)((int)puVar14 + 0x5d) = *(undefined4 *)((int)puVar11 + 0x5d);
        *(undefined4 *)((int)puVar14 + 0x61) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x65) = *(undefined4 *)((int)puVar11 + 0x65);
        *(undefined1 *)((int)puVar14 + 0x69) = *(undefined1 *)((int)puVar11 + 0x69);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x6e);
        *(undefined4 *)((int)puVar14 + 0x6a) = *(undefined4 *)((int)puVar11 + 0x6a);
        *(undefined4 *)((int)puVar14 + 0x6e) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0x76);
        *(undefined4 *)((int)puVar14 + 0x72) = *(undefined4 *)((int)puVar11 + 0x72);
        *(undefined4 *)((int)puVar14 + 0x76) = uVar3;
        *(undefined2 *)((int)puVar14 + 0x7a) = *(undefined2 *)((int)puVar11 + 0x7a);
        uVar3 = puVar11[0x20];
        puVar14[0x1f] = puVar11[0x1f];
        puVar14[0x20] = uVar3;
        puVar14[0x21] = puVar11[0x21];
        *(undefined1 *)(puVar14 + 0x22) = *(undefined1 *)(puVar11 + 0x22);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x8d);
        *(undefined4 *)((int)puVar14 + 0x89) = *(undefined4 *)((int)puVar11 + 0x89);
        *(undefined4 *)((int)puVar14 + 0x8d) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0x95);
        *(undefined4 *)((int)puVar14 + 0x91) = *(undefined4 *)((int)puVar11 + 0x91);
        *(undefined4 *)((int)puVar14 + 0x95) = uVar3;
        *(undefined2 *)((int)puVar14 + 0x99) = *(undefined2 *)((int)puVar11 + 0x99);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x9f);
        *(undefined4 *)((int)puVar14 + 0x9b) = *(undefined4 *)((int)puVar11 + 0x9b);
        *(undefined4 *)((int)puVar14 + 0x9f) = uVar3;
        *(undefined4 *)((int)puVar14 + 0xa3) = *(undefined4 *)((int)puVar11 + 0xa3);
        *(undefined1 *)((int)puVar14 + 0xa7) = *(undefined1 *)((int)puVar11 + 0xa7);
        uVar3 = puVar11[0x2b];
        puVar14[0x2a] = puVar11[0x2a];
        puVar14[0x2b] = uVar3;
        uVar3 = puVar11[0x2d];
        puVar14[0x2c] = puVar11[0x2c];
        puVar14[0x2d] = uVar3;
        *(undefined2 *)(puVar14 + 0x2e) = *(undefined2 *)(puVar11 + 0x2e);
        uVar3 = *(undefined4 *)((int)puVar11 + 0xbe);
        *(undefined4 *)((int)puVar14 + 0xba) = *(undefined4 *)((int)puVar11 + 0xba);
        *(undefined4 *)((int)puVar14 + 0xbe) = uVar3;
        *(undefined4 *)((int)puVar14 + 0xc2) = *(undefined4 *)((int)puVar11 + 0xc2);
        *(undefined1 *)((int)puVar14 + 0xc6) = *(undefined1 *)((int)puVar11 + 0xc6);
        uVar3 = *(undefined4 *)((int)puVar11 + 0xcb);
        *(undefined4 *)((int)puVar14 + 199) = *(undefined4 *)((int)puVar11 + 199);
        *(undefined4 *)((int)puVar14 + 0xcb) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0xd3);
        *(undefined4 *)((int)puVar14 + 0xcf) = *(undefined4 *)((int)puVar11 + 0xcf);
        *(undefined4 *)((int)puVar14 + 0xd3) = uVar3;
        *(undefined2 *)((int)puVar14 + 0xd7) = *(undefined2 *)((int)puVar11 + 0xd7);
        uVar3 = *(undefined4 *)((int)puVar11 + 0xdd);
        *(undefined4 *)((int)puVar14 + 0xd9) = *(undefined4 *)((int)puVar11 + 0xd9);
        *(undefined4 *)((int)puVar14 + 0xdd) = uVar3;
        *(undefined4 *)((int)puVar14 + 0xe1) = *(undefined4 *)((int)puVar11 + 0xe1);
        *(undefined1 *)((int)puVar14 + 0xe5) = *(undefined1 *)((int)puVar11 + 0xe5);
        uVar3 = *(undefined4 *)((int)puVar11 + 0xea);
        *(undefined4 *)((int)puVar14 + 0xe6) = *(undefined4 *)((int)puVar11 + 0xe6);
        *(undefined4 *)((int)puVar14 + 0xea) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0xf2);
        *(undefined4 *)((int)puVar14 + 0xee) = *(undefined4 *)((int)puVar11 + 0xee);
        *(undefined4 *)((int)puVar14 + 0xf2) = uVar3;
        puVar10 = (undefined2 *)((int)puVar11 + 0xf6);
        puVar11 = puVar11 + 0x3e;
        *(undefined2 *)((int)puVar14 + 0xf6) = *puVar10;
        puVar14 = puVar14 + 0x3e;
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
    uVar17 = (uint)((int)puVar16 + (0x1e - (int)puVar11)) / 0x1f;
    if (puVar11 < puVar16) {
      do {
        uVar3 = puVar11[1];
        *puVar14 = *puVar11;
        puVar14[1] = uVar3;
        puVar14[2] = puVar11[2];
        *(undefined1 *)(puVar14 + 3) = *(undefined1 *)(puVar11 + 3);
        uVar3 = *(undefined4 *)((int)puVar11 + 0x11);
        *(undefined4 *)((int)puVar14 + 0xd) = *(undefined4 *)((int)puVar11 + 0xd);
        *(undefined4 *)((int)puVar14 + 0x11) = uVar3;
        uVar3 = *(undefined4 *)((int)puVar11 + 0x19);
        *(undefined4 *)((int)puVar14 + 0x15) = *(undefined4 *)((int)puVar11 + 0x15);
        *(undefined4 *)((int)puVar14 + 0x19) = uVar3;
        puVar10 = (undefined2 *)((int)puVar11 + 0x1d);
        puVar11 = (undefined4 *)((int)puVar11 + 0x1f);
        *(undefined2 *)((int)puVar14 + 0x1d) = *puVar10;
        puVar14 = (undefined4 *)((int)puVar14 + 0x1f);
        uVar17 = uVar17 - 1;
      } while (uVar17 != 0);
    }
  }
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar1 = *(undefined1 *)(param_3 + 3);
  uVar6 = *(undefined4 *)((int)param_3 + 0xd);
  uVar7 = *(undefined4 *)((int)param_3 + 0x11);
  uVar8 = *(undefined4 *)((int)param_3 + 0x15);
  uVar9 = *(undefined4 *)((int)param_3 + 0x19);
  uVar2 = *(undefined2 *)((int)param_3 + 0x1d);
  if ((param_2 & 0xffffffff) != 0) {
    uVar18 = (param_2 << 0x20) >> 0x22;
    if (uVar18 != 0) {
      do {
        *puVar14 = uVar3;
        puVar14[1] = uVar4;
        puVar14[2] = uVar5;
        *(undefined1 *)(puVar14 + 3) = uVar1;
        *(undefined4 *)((int)puVar14 + 0xd) = uVar6;
        *(undefined4 *)((int)puVar14 + 0x11) = uVar7;
        *(undefined4 *)((int)puVar14 + 0x15) = uVar8;
        *(undefined4 *)((int)puVar14 + 0x19) = uVar9;
        *(undefined2 *)((int)puVar14 + 0x1d) = uVar2;
        *(undefined4 *)((int)puVar14 + 0x1f) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x23) = uVar4;
        *(undefined4 *)((int)puVar14 + 0x27) = uVar5;
        *(undefined1 *)((int)puVar14 + 0x2b) = uVar1;
        puVar14[0xb] = uVar6;
        puVar14[0xc] = uVar7;
        puVar14[0xd] = uVar8;
        puVar14[0xe] = uVar9;
        *(undefined2 *)(puVar14 + 0xf) = uVar2;
        *(undefined4 *)((int)puVar14 + 0x3e) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x42) = uVar4;
        *(undefined4 *)((int)puVar14 + 0x46) = uVar5;
        *(undefined1 *)((int)puVar14 + 0x4a) = uVar1;
        *(undefined4 *)((int)puVar14 + 0x4b) = uVar6;
        *(undefined4 *)((int)puVar14 + 0x4f) = uVar7;
        *(undefined4 *)((int)puVar14 + 0x53) = uVar8;
        *(undefined4 *)((int)puVar14 + 0x57) = uVar9;
        *(undefined2 *)((int)puVar14 + 0x5b) = uVar2;
        *(undefined4 *)((int)puVar14 + 0x5d) = uVar3;
        *(undefined4 *)((int)puVar14 + 0x61) = uVar4;
        *(undefined4 *)((int)puVar14 + 0x65) = uVar5;
        *(undefined1 *)((int)puVar14 + 0x69) = uVar1;
        *(undefined4 *)((int)puVar14 + 0x6a) = uVar6;
        *(undefined4 *)((int)puVar14 + 0x6e) = uVar7;
        *(undefined4 *)((int)puVar14 + 0x72) = uVar8;
        *(undefined4 *)((int)puVar14 + 0x76) = uVar9;
        *(undefined2 *)((int)puVar14 + 0x7a) = uVar2;
        puVar14 = puVar14 + 0x1f;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
      param_2 = param_2 & 3;
      if (param_2 == 0) goto LAB_00819d8c;
    }
    do {
      *puVar14 = uVar3;
      puVar14[1] = uVar4;
      puVar14[2] = uVar5;
      *(undefined1 *)(puVar14 + 3) = uVar1;
      *(undefined4 *)((int)puVar14 + 0xd) = uVar6;
      *(undefined4 *)((int)puVar14 + 0x11) = uVar7;
      *(undefined4 *)((int)puVar14 + 0x15) = uVar8;
      *(undefined4 *)((int)puVar14 + 0x19) = uVar9;
      *(undefined2 *)((int)puVar14 + 0x1d) = uVar2;
      puVar14 = (undefined4 *)((int)puVar14 + 0x1f);
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00819d8c:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined4 **)param_1 = puVar13;
  *(int *)(param_1 + 8) = iVar12;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar15;
  return;
}


