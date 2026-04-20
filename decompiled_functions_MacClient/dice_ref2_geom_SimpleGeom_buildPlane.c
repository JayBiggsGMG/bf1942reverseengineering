/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::SimpleGeom::buildPlane
 * Entry: 00323134
 * Naming: semantic
 */


/* dice::ref2::geom::SimpleGeom::buildPlane() */

void dice::ref2::geom::SimpleGeom::buildPlane(void)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  short local_114;
  undefined2 local_112;
  short local_110;
  undefined2 local_10e;
  short local_10c;
  short local_10a;
  float local_108;
  float fStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  string asStack_d0 [12];
  string asStack_c4 [12];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  int iStack_8c;
  
  iVar7 = FUN_007a44c0();
  uVar1 = *(uint *)(iVar7 + 0x8c);
  dVar17 = 4503599627370496.0;
  uVar2 = *(uint *)(iVar7 + 0x90);
  local_98 = 0x43300000;
  dVar18 = 2.0;
  local_90 = 0x43300000;
  dVar19 = -1.0;
  local_100 = 0;
  dVar20 = 0.0;
  local_fc = 0;
  dVar16 = 1.0;
  local_f8 = 0;
  for (uVar12 = 0; uVar12 < uVar2; uVar12 = uVar12 + 1) {
    uVar11 = 0;
    if (uVar1 != 0) {
      iStack_8c = uVar2 - 1;
      fVar3 = (float)dVar20;
      fVar4 = (float)dVar16;
      dVar14 = (double)((float)((double)CONCAT44(local_98,uVar12) - dVar17) /
                       (float)((double)CONCAT44(local_90,iStack_8c) - dVar17));
      fVar5 = (float)dVar16;
      dVar15 = (double)(float)(dVar19 + (double)(float)(dVar18 * dVar14));
      local_e8 = fVar3;
      local_e4 = fVar4;
      local_e0 = fVar5;
      uStack_94 = uVar12;
      for (; uVar11 < uVar1; uVar11 = uVar11 + 1) {
        local_ec = (float)dVar15;
        local_f0 = (float)dVar20;
        local_108 = (float)((double)CONCAT44(local_98,uVar11) - dVar17) /
                    (float)((double)CONCAT44(local_90,uVar1 - 1) - dVar17);
        fStack_104 = (float)dVar14;
        local_f4 = (float)(dVar18 * (double)local_108 + dVar19);
        local_a0 = CONCAT44(local_108,fStack_104);
        local_130 = local_130 & 0xffffff;
        local_b8 = local_f4;
        local_b4 = local_f0;
        local_b0 = local_ec;
        local_ac = fVar3;
        local_a8 = fVar4;
        local_a4 = fVar5;
        uStack_94 = uVar11;
        iStack_8c = uVar1 - 1;
        std::
        __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
        ::push_back(&local_100,&local_b8,local_130);
      }
    }
  }
  local_dc = 0;
  iVar9 = 0;
  local_d8 = 0;
  local_d4 = 0;
  for (uVar12 = 0; uVar12 < uVar2 - 1; uVar12 = uVar12 + 1) {
    iVar10 = iVar9 + uVar1;
    for (uVar11 = 0; uVar11 < uVar1 - 1; uVar11 = uVar11 + 1) {
      sVar6 = (short)uVar11;
      local_114 = sVar6 + (short)iVar9;
      local_12c = local_12c & 0xffffff;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_114,local_12c);
      local_128 = local_128 & 0xffffff;
      local_112 = (short)iVar10;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_112,local_128);
      local_124 = local_124 & 0xffffff;
      sVar13 = (short)iVar9 + sVar6 + 1;
      local_110 = sVar13;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_110,local_124);
      local_120 = local_120 & 0xffffff;
      local_10e = (short)iVar10;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_10e,local_120);
      local_11c = local_11c & 0xffffff;
      local_10c = (short)(iVar9 + uVar1) + sVar6 + 1;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_10c,local_11c);
      local_118 = local_118 & 0xffffff;
      local_10a = sVar13;
      std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::push_back
                (&local_dc,&local_10a,local_118);
      iVar10 = iVar10 + 1;
    }
    iVar9 = iVar9 + uVar1;
  }
  std::string::string(asStack_d0,"");
  std::string::string(asStack_c4,"");
  (**(code **)(*rend::renderer + 0x14))(rend::renderer,asStack_d0,0,0,asStack_c4);
  std::string::~string(asStack_c4);
  std::string::~string(asStack_d0);
  uVar8 = (**(code **)(*rend::renderer + 0x1c))(rend::renderer,1,0x411,local_fc);
  if (*(int **)(iVar7 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)(iVar7 + 0x84) + 4))();
    *(undefined4 *)(iVar7 + 0x84) = 0;
  }
  *(undefined4 *)(iVar7 + 0x84) = uVar8;
  uVar8 = (**(code **)(*rend::renderer + 0x20))(rend::renderer,1,0,local_d8);
  if (*(int **)(iVar7 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)(iVar7 + 0x88) + 4))();
    *(undefined4 *)(iVar7 + 0x88) = 0;
  }
  *(undefined4 *)(iVar7 + 0x88) = uVar8;
  (**(code **)(*rend::renderer + 0x18))();
  (**(code **)(**(int **)(iVar7 + 0x84) + 0x14))(*(int **)(iVar7 + 0x84),local_100,0,0);
  (**(code **)(**(int **)(iVar7 + 0x88) + 0x14))(*(int **)(iVar7 + 0x88),local_dc,0,0);
  std::__vec_deleter<unsigned_short,std::allocator<unsigned_short>>::~__vec_deleter
            ((__vec_deleter<unsigned_short,std::allocator<unsigned_short>> *)&local_dc);
  std::
  __vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
  ::~__vec_deleter((__vec_deleter<dice::ref2::geom::Vertex1SetTex2D,std::allocator<dice::ref2::geom::Vertex1SetTex2D>>
                    *)&local_100);
  FUN_007a450c();
  return;
}


