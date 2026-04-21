/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::draw
 * Entry: 002e4e6c
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::draw(dice::ref2::rend::IRenderView*,
   dice::ref2::geom::IRenderContext*) */

void __thiscall
dice::ref2::geom::PatchTerrain::draw
          (PatchTerrain *this,IRenderView *param_1,IRenderContext *param_2)

{
  uint uVar1;
  uint uVar2;
  PatchCellGeometry *pPVar3;
  PatchCellBlock *pPVar4;
  float *pfVar5;
  PatchWaterCell *pPVar6;
  IRenderView *pIVar7;
  int iVar8;
  int iVar9;
  pair *ppVar10;
  char cVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  int iVar15;
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  ushort local_a0 [2];
  PatchWaterCell *local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  
  uVar14 = (ulonglong)(int)param_2;
  lVar12 = (longlong)(int)param_1;
  pIVar7 = (IRenderView *)FUN_007a44c4(this);
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar7 + 0x100));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar7 + 0x104));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar7 + 0x108));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar7 + 0x10c));
  iVar8 = PatchCellCache::getFrameIndex(*(PatchCellCache **)(pIVar7 + 0x100));
  iVar9 = (**(code **)(*(int *)(IRenderView *)lVar12 + 0x5c))(lVar12);
  local_94 = *(float *)(iVar9 + 0x30);
  local_90 = *(float *)(iVar9 + 0x34);
  local_8c = *(float *)(iVar9 + 0x38);
  local_9c = (PatchWaterCell *)0x0;
  getVisibleCells(pIVar7,(IRenderView *)lVar12,(Patch **)0x0,&local_9c);
  for (pPVar6 = local_9c; pPVar6 != (PatchWaterCell *)0x0;
      pPVar6 = *(PatchWaterCell **)(pPVar6 + 0x10)) {
    for (pPVar4 = *(PatchCellBlock **)(pPVar6 + 8); pPVar4 != (PatchCellBlock *)0x0;
        pPVar4 = *(PatchCellBlock **)(pPVar4 + 0x30)) {
      uVar13 = 0;
      uVar1 = *(uint *)(pIVar7 + 0x98);
      uVar2 = *(uint *)(pPVar4 + 0x34);
      iVar9 = *(int *)(pIVar7 + 0x11c) +
              (((*(uint *)(pPVar4 + 0x2c) & uVar1) << (*(uint *)(pIVar7 + 0x9c) & 0x3f)) +
              (*(uint *)(pPVar4 + 0x28) + 1 & uVar1)) * 0x50;
      iVar15 = *(int *)(pIVar7 + 0x11c) +
               (((*(uint *)(pPVar4 + 0x2c) + 1 & uVar1) << (*(uint *)(pIVar7 + 0x9c) & 0x3f)) +
               (*(uint *)(pPVar4 + 0x28) & uVar1)) * 0x50;
      iVar9 = *(int *)(iVar9 + *(int *)(iVar9 + 0x4c) * 4 + 0x3c);
      iVar15 = *(int *)(iVar15 + *(int *)(iVar15 + 0x4c) * 4 + 0x3c);
      if ((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == iVar8)) {
        if (uVar2 < *(uint *)(iVar9 + 0x34)) {
          uVar13 = 1;
        }
        else if (*(uint *)(iVar9 + 0x34) < uVar2) {
          uVar13 = 4;
        }
      }
      if ((iVar15 != 0) && (*(int *)(iVar15 + 0xc) == iVar8)) {
        if (uVar2 < *(uint *)(iVar15 + 0x34)) {
          uVar13 = uVar13 | 2;
        }
        else if (*(uint *)(iVar15 + 0x34) < uVar2) {
          uVar13 = uVar13 | 8;
        }
      }
      uVar13 = uVar13 | (1 << (uVar2 & 0x3f)) << 8;
      *(uint *)(pPVar4 + 0x38) = uVar13;
      local_a0[0] = (ushort)uVar13;
      ppVar10 = std::
                __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                ::find_or_insert<unsigned_short,unsigned_long>
                          ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                            *)(pIVar7 + 0x110),local_a0);
      pPVar3 = *(PatchCellGeometry **)(ppVar10 + 4);
      dVar18 = (double)(**(code **)(**(int **)(pIVar7 + 0x14) + 0x48))();
      PatchCellBlock::implement
                (pPVar4,pPVar3,*(uint *)(pIVar7 + 0x98),*(int *)pPVar6,*(int *)(pPVar6 + 4),
                 *(float *)(pIVar7 + 0xd0),(float)dVar18);
    }
  }
  rend::States::push();
  iVar8 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar9 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x13;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar8 = rend::States::m_topStack;
  uVar16 = *(undefined8 *)(pIVar7 + 0x170);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(pIVar7 + 0x168);
  *(undefined8 *)(iVar8 + 0x28c) = uVar16;
  uVar16 = *(undefined8 *)(pIVar7 + 0x180);
  *(undefined8 *)(iVar8 + 0x294) = *(undefined8 *)(pIVar7 + 0x178);
  *(undefined8 *)(iVar8 + 0x29c) = uVar16;
  uVar16 = *(undefined8 *)(pIVar7 + 400);
  *(undefined8 *)(iVar8 + 0x2a4) = *(undefined8 *)(pIVar7 + 0x188);
  *(undefined8 *)(iVar8 + 0x2ac) = uVar16;
  uVar16 = *(undefined8 *)(pIVar7 + 0x1a0);
  *(undefined8 *)(iVar8 + 0x2b4) = *(undefined8 *)(pIVar7 + 0x198);
  *(undefined8 *)(iVar8 + 700) = uVar16;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,pIVar7 + 0x168);
  if ((uVar14 & 0xffffffff) == 0) {
    cVar11 = (**(code **)(**(int **)(pIVar7 + 0x14) + 0xb8))();
    if (cVar11 == '\0') {
      DAT_009ba9ce = 0;
      DAT_009b1fc8 = 1;
      (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x16,1);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x16) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x16;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x16) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x920) = 1;
    }
    DAT_009b1da8 = 0xffffffff;
    DAT_009ba9fc = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x3c,0xffffffffffffffff);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x44) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x44;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x44) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x700) = 0xffffffff;
    DAT_009baa05 = 0;
    DAT_009b1dfc = 2;
    DAT_009b1e0c = 3;
    DAT_009b1e1c = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,4,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,5,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,6,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4d) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4d;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4d) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x754) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x764) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x774) = 0;
    DAT_009baa06 = 0;
    DAT_009b1e00 = 2;
    DAT_009b1e10 = 3;
    DAT_009b1e20 = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4e) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4e;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4e) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x758) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x768) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x778) = 0;
    DAT_009ba9bc = 0;
    DAT_009b19fc = 5;
    DAT_009b1a00 = 6;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x13,5);
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x14,6);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 4) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 4;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 4) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x354) = 5;
    *(undefined4 *)(rend::States::m_topStack + 0x358) = 6;
    DAT_009ba9bf = 0;
    DAT_009b19f8 = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x1b,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 7) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 7;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 7) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x350) = 0;
    DAT_009ba9c0 = 0;
    DAT_009b19ec = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0xf,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 8) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 8;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 8) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 0x344) = 0;
    DAT_009baa01 = 0;
    DAT_009b1dcc = 2;
    DAT_009b1ddc = 2;
    DAT_009b1dec = 0;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,1,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,3,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x49) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x49;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x49) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x724) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x734) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x744) = 0;
    DAT_009ba9d0 = 0;
    DAT_009b1a2c = 0;
    (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x18;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x18) = 1;
    }
    *(undefined1 *)(rend::States::m_topStack + 900) = 0;
    DAT_009baa19 = 0;
    DAT_009b1e2c = 3;
    DAT_009b1e30 = 3;
    DAT_009b1e34 = 3;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xd,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0xe,3);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,0,0x19,3);
    iVar8 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x61) == '\0') {
      iVar9 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x61;
      *(int *)(iVar8 + 0x280) = iVar9 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x61) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
    *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
    if (*(int *)(pIVar7 + 0x15c) == 0) {
      DAT_009baa02 = 0;
      DAT_009b1dd0 = 1;
      DAT_009b1de0 = 2;
      DAT_009b1df0 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,0);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4a;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x728) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x748) = 0;
      DAT_009baa06 = 0;
      DAT_009b1e00 = 1;
      DAT_009b1e10 = 2;
      DAT_009b1e20 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,4,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,5,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,6,0);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x4e) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4e;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x4e) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x758) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x768) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x778) = 0;
    }
    else {
      DAT_009baa02 = 0;
      DAT_009b1dd0 = 8;
      DAT_009b1de0 = 2;
      DAT_009b1df0 = 1;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,8);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,1);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4a;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x728) = 8;
      *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
      DAT_009baa12 = 0;
      DAT_009b1eb0 = 1;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,1);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x5a;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x5a) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x808) = 1;
      DAT_009baa1a = 0;
      DAT_009b1e38 = 1;
      DAT_009b1e3c = 1;
      DAT_009b1e40 = 3;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xd,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xe,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x19,3);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x62) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x62;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x62) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x790) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x794) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
      rend::States::setTexture(1,*(ITexture **)(pIVar7 + 0x15c));
      DAT_009baa03 = 0;
      DAT_009b1dd4 = 1;
      DAT_009b1de4 = 2;
      DAT_009b1df4 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,1,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,2,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,3,0);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x4b) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4b;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x4b) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x72c) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x73c) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x74c) = 0;
      DAT_009baa07 = 0;
      DAT_009b1e04 = 1;
      DAT_009b1e14 = 2;
      DAT_009b1e24 = 0;
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,4,1);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,5,2);
      (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,2,6,0);
      iVar8 = rend::States::m_topStack;
      if (*(char *)(rend::States::m_topStack + 0x4f) == '\0') {
        iVar9 = *(int *)(rend::States::m_topStack + 0x280);
        *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x4f;
        *(int *)(iVar8 + 0x280) = iVar9 + 1;
        *(undefined1 *)(rend::States::m_topStack + 0x4f) = 1;
      }
      *(undefined4 *)(rend::States::m_topStack + 0x75c) = 1;
      *(undefined4 *)(rend::States::m_topStack + 0x76c) = 2;
      *(undefined4 *)(rend::States::m_topStack + 0x77c) = 0;
    }
  }
  DAT_009baa26 = 0;
  DAT_009b1e90 = -1.5;
  local_98 = -1.5;
  (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x13,0xbfc00000);
  iVar8 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x6e) == '\0') {
    iVar9 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar9 * 4 + 0x80) = 0x6e;
    *(int *)(iVar8 + 0x280) = iVar9 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x6e) = 1;
  }
  dVar18 = (double)local_94;
  *(float *)(rend::States::m_topStack + 0x7e8) = -1.5;
  dVar19 = (double)local_90;
  dVar20 = (double)local_8c;
  dVar21 = 0.0;
  dVar22 = 1.0;
  for (pPVar6 = local_9c; pPVar6 != (PatchWaterCell *)0x0;
      pPVar6 = *(PatchWaterCell **)(pPVar6 + 0x10)) {
    pPVar6[0xc] = (PatchWaterCell)0x0;
    if ((uVar14 & 0xffffffff) == 0) {
      if (*(ITexture **)(pPVar6 + 0x14) == (ITexture *)0x0) {
        rend::States::setTexture(0,*(ITexture **)(pIVar7 + 0x164));
      }
      else {
        rend::States::setTexture(0,*(ITexture **)(pPVar6 + 0x14));
      }
    }
    dVar23 = (double)(float)(dVar22 / (double)(*(float *)(pIVar7 + 0xd4) * *(float *)(pIVar7 + 0xd4)
                                              ));
    for (pPVar4 = *(PatchCellBlock **)(pPVar6 + 8); pPVar4 != (PatchCellBlock *)0x0;
        pPVar4 = *(PatchCellBlock **)(pPVar4 + 0x30)) {
      pfVar5 = *(float **)(pPVar4 + 0x10);
      local_84 = (float)(dVar19 - (double)pfVar5[1]);
      local_88 = (float)(dVar18 - (double)*pfVar5);
      local_80 = (float)(dVar20 - (double)pfVar5[2]);
      dVar17 = (double)(float)(dVar23 * (double)((local_80 * local_80 +
                                                 local_88 * local_88 + local_84 * local_84) -
                                                pfVar5[3] * pfVar5[3]));
      if (dVar17 < dVar21) {
        dVar17 = dVar21;
      }
      if (dVar22 < dVar17) {
        dVar17 = dVar22;
      }
      if (*(int *)(pPVar4 + 0x34) == 0) {
        dVar17 = 0.0;
      }
      local_7c = local_88;
      local_78 = local_84;
      local_74 = local_80;
      (**(code **)(*rend::renderer + 400))(dVar17);
      PatchCellBlock::draw(pPVar4);
    }
  }
  (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
  pIVar7[0x160] = (IRenderView)0x0;
  rend::States::pop();
  FUN_007a4510();
  return;
}


