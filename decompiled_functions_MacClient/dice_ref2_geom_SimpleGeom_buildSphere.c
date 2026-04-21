/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::buildSphere
 * Entry: 00322dd0
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::buildSphere() */

void __thiscall dice::ref2::geom::SimpleGeom::buildSphere(SimpleGeom *this)

{
  uint uVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined4 uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4 [3];
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  string asStack_9c [12];
  string asStack_90 [16];
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  uint uStack_5c;
  undefined4 local_58;
  int iStack_54;
  
  uVar1 = *(uint *)(this + 0x8c);
  uVar2 = *(uint *)(this + 0x90);
  local_60 = 0x43300000;
  ppuVar3 = &PTR_getIsRemote_008f2df0;
  local_58 = 0x43300000;
  local_b4[0] = 0;
  dVar10 = 0.0;
  local_b4[1] = 0;
  dVar11 = 4503599627370496.0;
  local_b4[2] = 0;
  for (uVar7 = 0; uVar7 < uVar2; uVar7 = uVar7 + 1) {
    for (uVar8 = 0; uVar8 < uVar1; uVar8 = uVar8 + 1) {
      local_80 = (float)dVar10;
      local_7c = (float)dVar10;
      local_78 = (float)dVar10;
      local_74 = (float)dVar10;
      local_70 = (float)dVar10;
      local_6c = (float)dVar10;
      local_68 = (float)dVar10;
      local_64 = (float)dVar10;
      uStack_5c = uVar7;
      iStack_54 = uVar2 - 1;
      evalVertex((float)((double)CONCAT44(local_60,uVar8) - dVar11) /
                 (float)((double)CONCAT44(local_58,uVar1 - 1) - dVar11),
                 (float)((double)CONCAT44(local_60,uVar7) - dVar11) /
                 (float)((double)CONCAT44(local_58,uVar2 - 1) - dVar11),(Vertex1SetTex2D *)ppuVar3);
      local_d0 = local_d0 & 0xffffff;
      ppuVar3 = (undefined **)
                std::
                __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                ::push_back(local_b4,&local_80,local_d0);
    }
  }
  local_a8 = 0;
  iVar6 = 0;
  local_a4 = 0;
  local_a0 = 0;
  for (uVar7 = 0; uVar7 < uVar2 - 1; uVar7 = uVar7 + 1) {
    lVar9 = ((ulonglong)(iVar6 + uVar1) & 0x7ffffff) << 5;
    for (uVar8 = 0; uVar8 < uVar1 - 1; uVar8 = uVar8 + 1) {
      local_cc = local_cc & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,(ulonglong)local_b4[0] + ((ulonglong)(uVar8 + iVar6) & 0x7ffffff) * 0x20
                  ,local_cc);
      local_c8 = local_c8 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,(ulonglong)local_b4[0] + lVar9,local_c8);
      local_c4 = local_c4 & 0xffffff;
      lVar5 = ((ulonglong)(iVar6 + uVar8 + 1) & 0x7ffffff) * 0x20;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,(ulonglong)local_b4[0] + lVar5,local_c4);
      local_c0 = local_c0 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,(ulonglong)local_b4[0] + lVar9,local_c0);
      local_bc = local_bc & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,
                  (ulonglong)local_b4[0] +
                  ((ulonglong)(iVar6 + uVar1 + uVar8 + 1) & 0x7ffffff) * 0x20,local_bc);
      local_b8 = local_b8 & 0xffffff;
      std::
      __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
      ::push_back(&local_a8,(ulonglong)local_b4[0] + lVar5,local_b8);
      lVar9 = lVar9 + 0x20;
    }
    iVar6 = iVar6 + uVar1;
  }
  std::string::string(asStack_9c,"");
  std::string::string(asStack_90,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_9c,0,0,asStack_90);
  std::string::~string(asStack_90);
  std::string::~string(asStack_9c);
  uVar4 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x411,local_a4);
  if (*(int **)(this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x80) + 4))();
    *(undefined4 *)(this + 0x80) = 0;
  }
  *(undefined4 *)(this + 0x80) = uVar4;
  (**(code **)(*rend::renderer + 0x18))();
  (**(code **)(**(int **)(this + 0x80) + 0x14))(*(int **)(this + 0x80),local_a8,0,0);
  std::
  __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                    *)&local_a8);
  std::
  __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                    *)local_b4);
  return;
}


