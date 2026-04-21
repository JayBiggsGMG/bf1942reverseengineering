/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainLightSampling::createLightmapList
 * Entry: 002e9ccc
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainLightSampling::createLightmapList() */

void dice::ref2::geom::PatchTerrainLightSampling::createLightmapList(void)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  string *this;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  byte local_180;
  byte local_17f [3];
  uint local_17c;
  File aFStack_178 [4];
  IStream *local_174;
  undefined1 auStack_170 [4];
  undefined1 *local_16c;
  undefined1 auStack_168 [4];
  undefined1 *local_164;
  undefined1 *local_160 [2];
  uint local_158;
  uint local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  string asStack_138 [12];
  int local_12c;
  undefined1 auStack_128 [4];
  undefined1 *local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  string asStack_108 [12];
  string asStack_fc [12];
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined1 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined1 local_a0;
  uint local_9c;
  uint local_98;
  int local_94;
  int local_90;
  undefined1 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  
  iVar2 = FUN_007a44bc();
  pfVar3 = (float *)(**(code **)(**(int **)(iVar2 + 8) + 0xb0))();
  local_144 = *pfVar3;
  uStack_84 = *(undefined4 *)(*(int *)(iVar2 + 8) + 0xa0);
  local_140 = pfVar3[1];
  local_13c = pfVar3[2];
  local_88 = 0x43300000;
  local_d8 = pfVar3[3];
  local_d4 = pfVar3[4];
  local_d0 = pfVar3[5];
  local_148 = 1.0 / (float)((double)CONCAT44(0x43300000,uStack_84) - 4503599627370496.0);
  local_cc = pfVar3[6];
  local_c8 = pfVar3[7];
  local_c4 = *(undefined1 *)(pfVar3 + 8);
  local_150 = (local_d8 - local_144) * 1.0 * local_148;
  local_14c = (local_d4 - local_140) * 1.0 * local_148;
  local_148 = (local_d0 - local_13c) * 1.0 * local_148;
  local_114 = local_150;
  local_110 = local_14c;
  local_10c = local_148;
  local_e4 = local_144;
  local_e0 = local_140;
  local_dc = local_13c;
  uVar4 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0x50))();
  iVar6 = *(int *)(iVar2 + 8);
  iVar5 = (**(code **)(**(int **)(iVar6 + 0x14) + 0x50))();
  uVar12 = *(int *)(iVar6 + 0xa0) - iVar5;
  iVar6 = (**(code **)(**(int **)(iVar6 + 0x14) + 0x50))();
  if (iVar6 < 0) {
    uVar4 = 0;
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0x50))();
    uVar12 = *(int *)(*(int *)(iVar2 + 8) + 0xa0) + iVar6;
  }
  uVar7 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0x58))();
  iVar6 = *(int *)(iVar2 + 8);
  iVar5 = (**(code **)(**(int **)(iVar6 + 0x14) + 0x58))();
  uVar9 = *(int *)(iVar6 + 0xa0) - iVar5;
  iVar6 = (**(code **)(**(int **)(iVar6 + 0x14) + 0x58))();
  if (iVar6 < 0) {
    uVar7 = 0;
    iVar6 = (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0x58))();
    uVar9 = *(int *)(*(int *)(iVar2 + 8) + 0xa0) + iVar6;
  }
  io::File::File(aFStack_178);
  this = (string *)(**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0x38))();
  iVar6 = std::string::rfind(this,"/",0xffffffff);
  if (iVar6 == -1) {
    std::string::rfind(this,"\\",0xffffffff);
  }
  std::string::substr((ulong)asStack_108,(ulong)this);
  std::operator+(asStack_fc,&Ref2Settings::m_workingFolder,asStack_108);
  std::operator+(asStack_138,(char *)asStack_fc);
  std::string::~string(asStack_fc);
  std::string::~string(asStack_108);
  local_174 = (IStream *)(**(code **)(*io::fileManager + 0xc))(io::fileManager,asStack_138,2,0,0);
  std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::__list_deleter
            ((__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>> *)&local_12c);
  while ((local_174 != (IStream *)0x0 &&
         (iVar6 = (**(code **)(*(int *)local_174 + 0x18))(), iVar6 != 0))) {
    io::read(local_174,&local_180);
    io::read(local_174,local_17f);
    local_158 = (uint)local_180;
    local_154 = (uint)local_17f[0];
    local_16c = auStack_128;
    std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::insert
              (auStack_170,&local_12c,&local_16c,&local_158);
  }
  dVar15 = (double)local_14c;
  dVar16 = (double)local_148;
  dVar17 = (double)local_148;
  dVar18 = (double)local_dc;
  dVar19 = 0.0;
  dVar20 = (double)local_150;
  dVar14 = (double)local_150;
  for (uVar10 = 0; uVar10 < *(uint *)(*(int *)(iVar2 + 8) + 0xa0); uVar10 = uVar10 + 1) {
    for (uVar11 = 0; uVar11 < *(uint *)(*(int *)(iVar2 + 8) + 0xa0); uVar11 = uVar11 + 1) {
      local_90 = uVar11 - uVar7;
      local_120 = (float)((double)local_144 + dVar20);
      local_11c = (float)((double)local_140 + dVar15);
      local_118 = (float)((double)local_13c + dVar16);
      local_a8 = (float)dVar19;
      local_a4 = (float)dVar19;
      local_8c = 0;
      local_c0 = local_144;
      local_bc = local_140;
      local_b8 = local_13c;
      local_a0 = 1;
      local_f0 = local_120;
      local_ec = local_11c;
      local_e8 = local_118;
      local_b4 = local_120;
      local_b0 = local_11c;
      local_ac = local_118;
      local_94 = uVar10 - uVar4;
      dVar13 = (double)(**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x14) + 0xa0))();
      local_9c = FUN_007a4420((double)(float)(dVar13 * (double)(local_b4 - local_c0)));
      local_98 = FUN_007a4420((double)(float)(dVar13 * (double)(local_ac - local_b8)));
      clampNearestPow2<unsigned_int>(&local_9c);
      clampNearestPow2<unsigned_int>(&local_98);
      bVar8 = false;
      puVar1 = local_124;
      if (local_12c != 0) {
        for (; (puVar1 != auStack_128 &&
               ((local_94 != *(int *)(puVar1 + 8) || (local_90 != *(int *)(puVar1 + 0xc)))));
            puVar1 = *(undefined1 **)(puVar1 + 4)) {
        }
        if (puVar1 == auStack_128) {
          bVar8 = true;
        }
      }
      if ((((!bVar8) &&
           (*(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x120) +
                     (uVar10 + (uVar11 << (*(uint *)(*(int *)(iVar2 + 8) + 0xa4) & 0x3f))) * 0x28 +
                    0x14) != 0)) && (uVar4 <= uVar10)) &&
         (((uVar10 < uVar12 && (uVar7 <= uVar11)) && (uVar11 < uVar9)))) {
        local_17c = local_17c & 0xffffff;
        std::
        __vec_deleter<dice::ref2::geom::PatchTerrainLightSampling::Lightmap,std::allocator<dice::ref2::geom::PatchTerrainLightSampling::Lightmap>>
        ::push_back(iVar2 + 0xc,&local_c0,local_17c);
      }
      local_13c = (float)((double)local_13c + dVar17);
    }
    local_13c = (float)dVar18;
    local_144 = (float)((double)local_144 + dVar14);
  }
  local_164 = local_124;
  local_160[0] = auStack_128;
  std::__list_deleter<std::pair<int,int>,std::allocator<std::pair<int,int>>>::erase
            (auStack_168,&local_12c,&local_164,local_160);
  if (local_174 != (IStream *)0x0) {
    (**(code **)(*(int *)local_174 + 4))();
  }
  std::string::~string(asStack_138);
  io::File::~File(aFStack_178);
  FUN_007a4508();
  return;
}


