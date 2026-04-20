/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrain::drawLowestLod
 * Entry: 002e9010
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrain::drawLowestLod(dice::ref2::rend::IRenderView*,
   dice::ref2::rend::IRenderContext*, unsigned int) */

void __thiscall
dice::ref2::geom::PatchTerrain::drawLowestLod
          (PatchTerrain *this,IRenderView *param_1,IRenderContext *param_2,uint param_3)

{
  PatchCellGeometry *pPVar1;
  int iVar2;
  float *pfVar3;
  PatchWaterCell *pPVar4;
  IRenderView *pIVar5;
  int iVar6;
  pair *ppVar7;
  longlong lVar8;
  PatchCellBlock *pPVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  ushort local_90 [2];
  PatchWaterCell *local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  
  lVar8 = (longlong)(int)param_1;
  pIVar5 = (IRenderView *)FUN_007a44c4(this,lVar8,param_2);
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar5 + 0x100));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar5 + 0x104));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar5 + 0x108));
  PatchCellCache::advanceFrame(*(PatchCellCache **)(pIVar5 + 0x10c));
  PatchCellCache::getFrameIndex(*(PatchCellCache **)(pIVar5 + 0x100));
  iVar6 = (**(code **)(*(int *)(IRenderView *)lVar8 + 0x5c))(lVar8);
  local_88 = *(float *)(iVar6 + 0x30);
  local_84 = *(float *)(iVar6 + 0x34);
  local_80 = *(float *)(iVar6 + 0x38);
  local_8c = (PatchWaterCell *)0x0;
  getVisibleCells(pIVar5,(IRenderView *)lVar8,(Patch **)0x0,&local_8c);
  iVar6 = (1 << (param_3 & 0x3f)) << 8;
  for (pPVar4 = local_8c; pPVar4 != (PatchWaterCell *)0x0;
      pPVar4 = *(PatchWaterCell **)(pPVar4 + 0x10)) {
    pPVar9 = *(PatchCellBlock **)(pPVar4 + 8);
    if (pPVar9 != (PatchCellBlock *)0x0) {
      for (; pPVar9 != (PatchCellBlock *)0x0; pPVar9 = *(PatchCellBlock **)(pPVar9 + 0x30)) {
        *(int *)(pPVar9 + 0x38) = iVar6;
        local_90[0] = (ushort)iVar6;
        ppVar7 = std::
                 __tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                 ::find_or_insert<unsigned_short,unsigned_long>
                           ((__tree_deleter<std::pair<unsigned_short_const,unsigned_long>,std::__base_value_compare<unsigned_short,unsigned_long,std::less<unsigned_short>>,std::allocator<std::pair<unsigned_short_const,unsigned_long>>>
                             *)(pIVar5 + 0x110),local_90);
        pPVar1 = *(PatchCellGeometry **)(ppVar7 + 4);
        dVar12 = (double)(**(code **)(**(int **)(pIVar5 + 0x14) + 0x48))();
        PatchCellBlock::implement
                  (pPVar9,pPVar1,*(uint *)(pIVar5 + 0x98),*(int *)pPVar4,*(int *)(pPVar4 + 4),
                   *(float *)(pIVar5 + 0xd0),(float)dVar12);
      }
    }
  }
  rend::States::push();
  iVar6 = rend::States::m_topStack;
  DAT_009ba9cb = 0;
  if (*(char *)(rend::States::m_topStack + 0x13) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x13;
    *(int *)(iVar6 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x13) = 1;
  }
  iVar6 = rend::States::m_topStack;
  uVar10 = *(undefined8 *)(pIVar5 + 0x170);
  *(undefined8 *)(rend::States::m_topStack + 0x284) = *(undefined8 *)(pIVar5 + 0x168);
  *(undefined8 *)(iVar6 + 0x28c) = uVar10;
  uVar10 = *(undefined8 *)(pIVar5 + 0x180);
  *(undefined8 *)(iVar6 + 0x294) = *(undefined8 *)(pIVar5 + 0x178);
  *(undefined8 *)(iVar6 + 0x29c) = uVar10;
  uVar10 = *(undefined8 *)(pIVar5 + 400);
  *(undefined8 *)(iVar6 + 0x2a4) = *(undefined8 *)(pIVar5 + 0x188);
  *(undefined8 *)(iVar6 + 0x2ac) = uVar10;
  uVar10 = *(undefined8 *)(pIVar5 + 0x1a0);
  *(undefined8 *)(iVar6 + 0x2b4) = *(undefined8 *)(pIVar5 + 0x198);
  *(undefined8 *)(iVar6 + 700) = uVar10;
  (**(code **)(*rend::States::m_device + 0x94))(rend::States::m_device,0x100,pIVar5 + 0x168);
  DAT_009ba9d0 = 0;
  DAT_009b1a2c = 0;
  (**(code **)(*rend::States::m_device + 200))(rend::States::m_device,0x89,0);
  iVar6 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x18) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x18;
    *(int *)(iVar6 + 0x280) = iVar2 + 1;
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
  iVar6 = rend::States::m_topStack;
  if (*(char *)(rend::States::m_topStack + 0x61) == '\0') {
    iVar2 = *(int *)(rend::States::m_topStack + 0x280);
    *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x61;
    *(int *)(iVar6 + 0x280) = iVar2 + 1;
    *(undefined1 *)(rend::States::m_topStack + 0x61) = 1;
  }
  *(undefined4 *)(rend::States::m_topStack + 0x784) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x788) = 3;
  *(undefined4 *)(rend::States::m_topStack + 0x78c) = 3;
  if (*(int *)(pIVar5 + 0x15c) != 0) {
    DAT_009baa02 = 0;
    DAT_009b1dd0 = 8;
    DAT_009b1de0 = 2;
    DAT_009b1df0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,1,8);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,2,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,3,1);
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x4a) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x4a;
      *(int *)(iVar6 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x4a) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x728) = 8;
    *(undefined4 *)(rend::States::m_topStack + 0x738) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x748) = 1;
    uVar10 = bf::RenderSetup::getMipFilter(*(RenderSetup **)(bf::setup + 0x21c));
    DAT_009b1e68 = 2;
    DAT_009baa0e = 0;
    DAT_009b1e6c = 2;
    DAT_009b1e70 = (int)uVar10;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x11,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x10,2);
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0x12,uVar10);
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x56) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x56;
      *(int *)(iVar6 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x56) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x7c0) = 2;
    *(undefined4 *)(rend::States::m_topStack + 0x7c4) = 2;
    *(int *)(rend::States::m_topStack + 0x7c8) = (int)uVar10;
    DAT_009baa12 = 0;
    DAT_009b1eb0 = 1;
    (**(code **)(*rend::States::m_device + 0xfc))(rend::States::m_device,1,0xb,1);
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x5a) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x5a;
      *(int *)(iVar6 + 0x280) = iVar2 + 1;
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
    iVar6 = rend::States::m_topStack;
    if (*(char *)(rend::States::m_topStack + 0x62) == '\0') {
      iVar2 = *(int *)(rend::States::m_topStack + 0x280);
      *(undefined4 *)(rend::States::m_topStack + iVar2 * 4 + 0x80) = 0x62;
      *(int *)(iVar6 + 0x280) = iVar2 + 1;
      *(undefined1 *)(rend::States::m_topStack + 0x62) = 1;
    }
    *(undefined4 *)(rend::States::m_topStack + 0x790) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x794) = 1;
    *(undefined4 *)(rend::States::m_topStack + 0x798) = 3;
    rend::States::setTexture(1,*(ITexture **)(pIVar5 + 0x15c));
  }
  dVar12 = (double)local_88;
  dVar13 = (double)local_84;
  dVar14 = (double)local_80;
  dVar15 = 0.0;
  dVar16 = 1.0;
  for (pPVar4 = local_8c; pPVar4 != (PatchWaterCell *)0x0;
      pPVar4 = *(PatchWaterCell **)(pPVar4 + 0x10)) {
    pPVar4[0xc] = (PatchWaterCell)0x0;
    rend::States::push();
    if (*(ITexture **)(pPVar4 + 0x14) == (ITexture *)0x0) {
      rend::States::setTexture(0,*(ITexture **)(pIVar5 + 0x164));
    }
    else {
      rend::States::setTexture(0,*(ITexture **)(pPVar4 + 0x14));
    }
    dVar17 = (double)(float)(dVar16 / (double)(*(float *)(pIVar5 + 0xd4) * *(float *)(pIVar5 + 0xd4)
                                              ));
    for (pPVar9 = *(PatchCellBlock **)(pPVar4 + 8); pPVar9 != (PatchCellBlock *)0x0;
        pPVar9 = *(PatchCellBlock **)(pPVar9 + 0x30)) {
      pfVar3 = *(float **)(pPVar9 + 0x10);
      local_78 = (float)(dVar13 - (double)pfVar3[1]);
      local_7c = (float)(dVar12 - (double)*pfVar3);
      local_74 = (float)(dVar14 - (double)pfVar3[2]);
      dVar11 = (double)(float)(dVar17 * (double)((local_74 * local_74 +
                                                 local_7c * local_7c + local_78 * local_78) -
                                                pfVar3[3] * pfVar3[3]));
      if (dVar11 < dVar15) {
        dVar11 = dVar15;
      }
      if (dVar16 < dVar11) {
        dVar11 = dVar16;
      }
      if (*(int *)(pPVar9 + 0x34) == 0) {
        dVar11 = 0.0;
      }
      local_70 = local_7c;
      local_6c = local_78;
      local_68 = local_74;
      (**(code **)(*rend::renderer + 400))(dVar11);
      PatchCellBlock::draw(pPVar9);
    }
    rend::States::pop();
  }
  rend::States::pop();
  (**(code **)(*rend::renderer + 400))(0xbff0000000000000);
  FUN_007a4510();
  return;
}


