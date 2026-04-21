/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>::append_realloc
 * Entry: 00885908
 * Naming: semantic
 */


/* std::__vec_deleter<dice::anim::Skin::BoneInfluense,
   std::allocator<dice::anim::Skin::BoneInfluense> >::append_realloc(unsigned long,
   dice::anim::Skin::BoneInfluense const&, Metrowerks::int2type<3>) */

void std::
     __vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
     ::append_realloc(__vec_deleter<dice::anim::Skin::BoneInfluense,std::allocator<dice::anim::Skin::BoneInfluense>>
                      *param_1,ulonglong param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  ulong uVar11;
  undefined2 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  
  uVar11 = (ulong)param_2;
  iVar8 = grow_by(param_1,uVar11);
  puVar9 = operator_new(iVar8 * 0x12);
  if (puVar9 == (undefined2 *)0x0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  puVar7 = *(undefined2 **)param_1;
  puVar12 = puVar7 + *(int *)(param_1 + 4) * 9;
  puVar10 = puVar9;
  if (puVar7 < puVar12) {
    if (((8 < ((int)puVar12 + (0x11 - (int)puVar7)) / 0x12) && (puVar7 <= puVar12)) &&
       (uVar13 = (uint)((int)puVar12 + (-1 - (int)puVar7)) / 0x90, puVar7 < puVar12 + -0x48)) {
      do {
        *puVar10 = *puVar7;
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar7 + 1);
        uVar2 = *(undefined4 *)(puVar7 + 5);
        *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar7 + 3);
        *(undefined4 *)(puVar10 + 5) = uVar2;
        *(undefined4 *)(puVar10 + 7) = *(undefined4 *)(puVar7 + 7);
        puVar10[9] = puVar7[9];
        *(undefined4 *)(puVar10 + 10) = *(undefined4 *)(puVar7 + 10);
        uVar2 = *(undefined4 *)(puVar7 + 0xe);
        *(undefined4 *)(puVar10 + 0xc) = *(undefined4 *)(puVar7 + 0xc);
        *(undefined4 *)(puVar10 + 0xe) = uVar2;
        *(undefined4 *)(puVar10 + 0x10) = *(undefined4 *)(puVar7 + 0x10);
        puVar10[0x12] = puVar7[0x12];
        *(undefined4 *)(puVar10 + 0x13) = *(undefined4 *)(puVar7 + 0x13);
        uVar2 = *(undefined4 *)(puVar7 + 0x17);
        *(undefined4 *)(puVar10 + 0x15) = *(undefined4 *)(puVar7 + 0x15);
        *(undefined4 *)(puVar10 + 0x17) = uVar2;
        *(undefined4 *)(puVar10 + 0x19) = *(undefined4 *)(puVar7 + 0x19);
        puVar10[0x1b] = puVar7[0x1b];
        *(undefined4 *)(puVar10 + 0x1c) = *(undefined4 *)(puVar7 + 0x1c);
        uVar2 = *(undefined4 *)(puVar7 + 0x20);
        *(undefined4 *)(puVar10 + 0x1e) = *(undefined4 *)(puVar7 + 0x1e);
        *(undefined4 *)(puVar10 + 0x20) = uVar2;
        *(undefined4 *)(puVar10 + 0x22) = *(undefined4 *)(puVar7 + 0x22);
        puVar10[0x24] = puVar7[0x24];
        *(undefined4 *)(puVar10 + 0x25) = *(undefined4 *)(puVar7 + 0x25);
        uVar2 = *(undefined4 *)(puVar7 + 0x29);
        *(undefined4 *)(puVar10 + 0x27) = *(undefined4 *)(puVar7 + 0x27);
        *(undefined4 *)(puVar10 + 0x29) = uVar2;
        *(undefined4 *)(puVar10 + 0x2b) = *(undefined4 *)(puVar7 + 0x2b);
        puVar10[0x2d] = puVar7[0x2d];
        *(undefined4 *)(puVar10 + 0x2e) = *(undefined4 *)(puVar7 + 0x2e);
        uVar2 = *(undefined4 *)(puVar7 + 0x32);
        *(undefined4 *)(puVar10 + 0x30) = *(undefined4 *)(puVar7 + 0x30);
        *(undefined4 *)(puVar10 + 0x32) = uVar2;
        *(undefined4 *)(puVar10 + 0x34) = *(undefined4 *)(puVar7 + 0x34);
        puVar10[0x36] = puVar7[0x36];
        *(undefined4 *)(puVar10 + 0x37) = *(undefined4 *)(puVar7 + 0x37);
        uVar2 = *(undefined4 *)(puVar7 + 0x3b);
        *(undefined4 *)(puVar10 + 0x39) = *(undefined4 *)(puVar7 + 0x39);
        *(undefined4 *)(puVar10 + 0x3b) = uVar2;
        *(undefined4 *)(puVar10 + 0x3d) = *(undefined4 *)(puVar7 + 0x3d);
        puVar10[0x3f] = puVar7[0x3f];
        *(undefined4 *)(puVar10 + 0x40) = *(undefined4 *)(puVar7 + 0x40);
        uVar2 = *(undefined4 *)(puVar7 + 0x44);
        *(undefined4 *)(puVar10 + 0x42) = *(undefined4 *)(puVar7 + 0x42);
        *(undefined4 *)(puVar10 + 0x44) = uVar2;
        puVar6 = (undefined4 *)(puVar7 + 0x46);
        puVar7 = puVar7 + 0x48;
        *(undefined4 *)(puVar10 + 0x46) = *puVar6;
        puVar10 = puVar10 + 0x48;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
    uVar13 = (uint)((int)puVar12 + (0x11 - (int)puVar7)) / 0x12;
    if (puVar7 < puVar12) {
      do {
        *puVar10 = *puVar7;
        *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar7 + 1);
        uVar2 = *(undefined4 *)(puVar7 + 5);
        *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar7 + 3);
        *(undefined4 *)(puVar10 + 5) = uVar2;
        puVar6 = (undefined4 *)(puVar7 + 7);
        puVar7 = puVar7 + 9;
        *(undefined4 *)(puVar10 + 7) = *puVar6;
        puVar10 = puVar10 + 9;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  uVar1 = *param_3;
  uVar2 = *(undefined4 *)(param_3 + 1);
  uVar3 = *(undefined4 *)(param_3 + 3);
  uVar4 = *(undefined4 *)(param_3 + 5);
  uVar5 = *(undefined4 *)(param_3 + 7);
  if ((param_2 & 0xffffffff) != 0) {
    uVar14 = (param_2 << 0x20) >> 0x23;
    if (uVar14 != 0) {
      do {
        *puVar10 = uVar1;
        *(undefined4 *)(puVar10 + 1) = uVar2;
        *(undefined4 *)(puVar10 + 3) = uVar3;
        *(undefined4 *)(puVar10 + 5) = uVar4;
        *(undefined4 *)(puVar10 + 7) = uVar5;
        puVar10[9] = uVar1;
        *(undefined4 *)(puVar10 + 10) = uVar2;
        *(undefined4 *)(puVar10 + 0xc) = uVar3;
        *(undefined4 *)(puVar10 + 0xe) = uVar4;
        *(undefined4 *)(puVar10 + 0x10) = uVar5;
        puVar10[0x12] = uVar1;
        *(undefined4 *)(puVar10 + 0x13) = uVar2;
        *(undefined4 *)(puVar10 + 0x15) = uVar3;
        *(undefined4 *)(puVar10 + 0x17) = uVar4;
        *(undefined4 *)(puVar10 + 0x19) = uVar5;
        puVar10[0x1b] = uVar1;
        *(undefined4 *)(puVar10 + 0x1c) = uVar2;
        *(undefined4 *)(puVar10 + 0x1e) = uVar3;
        *(undefined4 *)(puVar10 + 0x20) = uVar4;
        *(undefined4 *)(puVar10 + 0x22) = uVar5;
        puVar10[0x24] = uVar1;
        *(undefined4 *)(puVar10 + 0x25) = uVar2;
        *(undefined4 *)(puVar10 + 0x27) = uVar3;
        *(undefined4 *)(puVar10 + 0x29) = uVar4;
        *(undefined4 *)(puVar10 + 0x2b) = uVar5;
        puVar10[0x2d] = uVar1;
        *(undefined4 *)(puVar10 + 0x2e) = uVar2;
        *(undefined4 *)(puVar10 + 0x30) = uVar3;
        *(undefined4 *)(puVar10 + 0x32) = uVar4;
        *(undefined4 *)(puVar10 + 0x34) = uVar5;
        puVar10[0x36] = uVar1;
        *(undefined4 *)(puVar10 + 0x37) = uVar2;
        *(undefined4 *)(puVar10 + 0x39) = uVar3;
        *(undefined4 *)(puVar10 + 0x3b) = uVar4;
        *(undefined4 *)(puVar10 + 0x3d) = uVar5;
        puVar10[0x3f] = uVar1;
        *(undefined4 *)(puVar10 + 0x40) = uVar2;
        *(undefined4 *)(puVar10 + 0x42) = uVar3;
        *(undefined4 *)(puVar10 + 0x44) = uVar4;
        *(undefined4 *)(puVar10 + 0x46) = uVar5;
        puVar10 = puVar10 + 0x48;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
      param_2 = param_2 & 7;
      if (param_2 == 0) goto LAB_00885c68;
    }
    do {
      *puVar10 = uVar1;
      *(undefined4 *)(puVar10 + 1) = uVar2;
      *(undefined4 *)(puVar10 + 3) = uVar3;
      *(undefined4 *)(puVar10 + 5) = uVar4;
      *(undefined4 *)(puVar10 + 7) = uVar5;
      puVar10 = puVar10 + 9;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
LAB_00885c68:
  if (*(void **)param_1 != (void *)0x0) {
    operator_delete(*(void **)param_1);
  }
  *(undefined2 **)param_1 = puVar9;
  *(int *)(param_1 + 8) = iVar8;
  *(ulong *)(param_1 + 4) = *(int *)(param_1 + 4) + uVar11;
  return;
}


