/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createSearchMaps
 * Entry: 0072a124
 * Naming: semantic
 */


/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* dice::bf::ai::AIPathfinding::createSearchMaps(unsigned int) */

void dice::bf::ai::AIPathfinding::createSearchMaps(uint param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined *puVar9;
  longlong lVar10;
  uint uVar11;
  int iVar12;
  IAIMeshLoader *this;
  char *pcVar15;
  uint *puVar16;
  ulonglong uVar13;
  longlong lVar14;
  ostream *poVar17;
  int in_r4;
  ulonglong uVar18;
  int in_r5;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  ulonglong uVar22;
  double dVar23;
  double dVar24;
  string asStack_110 [12];
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  int local_e8;
  int local_e4;
  uint local_e0;
  void *local_dc;
  undefined **local_d8 [2];
  undefined **local_d0;
  undefined **local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  locale alStack_b0 [8];
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined **local_94 [15];
  undefined8 local_58;
  
  bVar6 = true;
  this = IAIMeshLoader::instance;
  if (IAIMeshLoader::instance == (IAIMeshLoader *)0x0) {
    bVar6 = false;
    this = operator_new(0x10);
    if (this != (IAIMeshLoader *)0x0) {
      IAIMeshLoader::IAIMeshLoader(this);
      *(undefined ***)this = &PTR__AIMeshLoader_00945e6c;
      std::
      map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
      ::map((map<std::string,dice::ref2::geom::IGeometry*,std::less<std::string>,std::allocator<std::pair<std::string_const,std::less>>>
             *)(this + 4));
    }
  }
  pcVar15 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_110,pcVar15);
  local_f8 = 0;
  local_f4 = 0;
  local_f0 = 0;
  local_104 = 0;
  local_100 = 0;
  local_fc = 0;
  iVar21 = *(int *)(*(int *)(*(int *)(in_r4 + 0x20) + in_r5 * 4) + 0x14);
  pfVar1 = *(float **)(iVar21 + 0xc5dc);
  uVar2 = *(undefined4 *)(&DAT_0000c4a0 + iVar21);
  dVar23 = (double)_fabs((double)*pfVar1);
  dVar24 = (double)(float)dVar23;
  local_58 = (double)(longlong)(int)dVar23;
  uVar20 = ((ulonglong)(uint)(int)dVar23 & 0x7fffffff) * 2 + 1;
  iVar21 = (int)uVar20;
  local_e8 = 1;
  if (0 < iVar21) {
    local_e8 = iVar21;
  }
  local_e0 = local_e8 * local_e8;
  local_e4 = local_e8;
  puVar16 = operator_new__(((local_e0 >> 5) - ((int)-(local_e0 & 0x1f) >> 0x1f)) * 4);
  uVar18 = 0;
  uVar13 = (ulonglong)(local_e0 >> 5) - ((longlong)(-((ulonglong)local_e0 & 0x1f) << 0x20) >> 0x3f);
  if (uVar13 != 0) {
    if (8 < uVar13) {
      uVar22 = (uVar13 - 1 << 0x20) >> 0x23;
      iVar12 = 0;
      uVar8 = uVar13 - 8 & 0xffffffff;
      while (uVar8 != 0) {
        uVar18 = uVar18 + 8;
        *(undefined4 *)((int)puVar16 + iVar12) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 4) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 8) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 0xc) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 0x10) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 0x14) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 0x18) = 0;
        *(undefined4 *)((int)puVar16 + iVar12 + 0x1c) = 0;
        iVar12 = iVar12 + 0x20;
        uVar22 = uVar22 - 1;
        uVar8 = uVar22;
      }
    }
    lVar10 = uVar13 - uVar18;
    lVar14 = (uVar18 & 0x3fffffff) << 2;
    if ((uVar18 & 0xffffffff) < uVar13) {
      do {
        *(undefined4 *)((int)puVar16 + (int)lVar14) = 0;
        lVar14 = lVar14 + 4;
        lVar10 = lVar10 + -1;
      } while (lVar10 != 0);
    }
  }
  if (iVar21 < 2) {
    *puVar16 = *puVar16 | 1;
  }
  else {
    local_58 = (double)CONCAT44(0x43300000,iVar21 / 2 ^ 0x80000000);
    fVar3 = (float)(local_58 - 4503601774854144.0) + 0.5;
    for (uVar19 = 0; (ulonglong)uVar19 < (uVar20 & 0xffffffff); uVar19 = uVar19 + 1) {
      iVar21 = 0;
      if ((uVar20 & 0xffffffff) != 0) {
        local_58 = (double)CONCAT44(0x43300000,uVar19);
        fVar4 = ((float)(local_58 - 4503599627370496.0) + 0.5) - fVar3;
        uVar18 = uVar20;
        do {
          local_58 = (double)CONCAT44(0x43300000,iVar21);
          fVar5 = ((float)(local_58 - 4503599627370496.0) + 0.5) - fVar3;
          if (fVar4 * fVar4 + fVar5 * fVar5 <= (float)(dVar24 * dVar24)) {
            uVar11 = iVar21 + uVar19 * local_e8;
            uVar7 = uVar11 >> 3 & 0x1ffffffc;
            *(uint *)((int)puVar16 + uVar7) = *(uint *)((int)puVar16 + uVar7) | 1 << (uVar11 & 0x1f)
            ;
          }
          iVar21 = iVar21 + 1;
          uVar18 = uVar18 - 1;
        } while (uVar18 != 0);
      }
    }
  }
  LocalMap::loadRawFile((LocalMap *)(pfVar1 + 0x4a),asStack_110);
  __ZN4dice2bf2ai8LocalMap6updateERKNS1_6MapPosES5_RKNS1_5BrushERKSt4listINS_4ref24Vec2ESaISL_EEPfiiju7__bool8
            (pfVar1 + 0x4a,&local_104,&local_f8,&local_e8,pfVar1 + 0x47,pfVar1 + 0x45,2,uVar2);
  LocalMap::saveRawFile((LocalMap *)(pfVar1 + 0x4a),asStack_110);
  LocalMap::save8BitRawFile((LocalMap *)(pfVar1 + 0x4a),asStack_110);
  operator_delete__(local_dc);
  local_94[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_d8,(streambuf *)&PTR_PTR_0096832c);
  local_c8 = 0;
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0 = &PTR__stringstream_009682a4;
  local_cc = &PTR__streambuf_00966b08;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  std::locale::locale(alStack_b0);
  local_a4 = 0;
  local_cc = &PTR__stringbuf_00966ac8;
  local_a8 = 0x18;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  iVar21 = *(int *)(*(int *)(in_r4 + 0x20) + in_r5 * 4);
  poVar17 = std::operator<<((ostream *)&local_d0,"Local search map for ");
  poVar17 = std::operator<<(poVar17,iVar21);
  poVar17 = std::operator<<(poVar17,":");
  poVar17 = std::operator<<(poVar17,(ulonglong)*(uint *)(*(int *)(iVar21 + 0x14) + 0x38) + 8);
  std::operator<<(poVar17," created");
  if ((!bVar6) && (this != (IAIMeshLoader *)0x0)) {
    (**(code **)(*(int *)this + 4))(this);
  }
  std::stringstream::str();
  local_d8[0] = &PTR__stringstream_00968290;
  local_94[0] = &PTR__stringstream_009682b8;
  local_d0 = &PTR__stringstream_009682a4;
  local_cc = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_a0);
  local_cc = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_b0);
  local_d0 = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_d8 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar9 = PTR_PTR_00968334;
  local_d8[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((ostream *)&local_d0 + *(int *)((int)local_d0 + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_d8 + *(int *)((int)local_d8[0] + -0xc)) = puVar9;
  local_94[0] = &PTR__ios_00966b48;
  std::ios_base::~ios_base((ios_base *)local_94);
  std::string::~string(asStack_110);
  return;
}


