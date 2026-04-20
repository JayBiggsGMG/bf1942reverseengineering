/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIPathfinding::createAllSearchMaps
 * Entry: 0072a688
 * Naming: semantic
 */


/* dice::bf::ai::AIPathfinding::createAllSearchMaps() */

void dice::bf::ai::AIPathfinding::createAllSearchMaps(void)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  longlong lVar8;
  int iVar9;
  IAIMeshLoader *this;
  char *pcVar12;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar13;
  ostream *poVar14;
  int in_r4;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  ulonglong uVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined4 uStack00000018;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  string asStack_128 [16];
  int local_118;
  int local_114;
  uint local_110;
  uint *local_10c;
  undefined **local_108 [2];
  undefined **local_100 [8];
  locale alStack_e0 [8];
  undefined1 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined **local_c4 [15];
  undefined8 local_88;
  uint local_80;
  
  uStack00000018 = FUN_007a44cc();
  uVar17 = ZEXT48(&PTR__ios_00966b48);
  local_c4[0] = &PTR__ios_00966b48;
  std::iostream::iostream((iostream *)local_108,(streambuf *)&PTR_PTR_0096832c);
  local_100[2] = (undefined **)0x0;
  local_108[0] = &PTR__stringstream_00968290;
  local_c4[0] = &PTR__stringstream_009682b8;
  local_100[0] = &PTR__stringstream_009682a4;
  local_100[1] = &PTR__streambuf_00966b08;
  local_100[3] = (undefined **)0x0;
  local_100[4] = (undefined **)0x0;
  local_100[5] = (undefined **)0x0;
  local_100[6] = (undefined **)0x0;
  local_100[7] = (undefined **)0x0;
  std::locale::locale(alStack_e0);
  local_d4 = 0;
  local_d8 = 0x18;
  local_100[1] = &PTR__stringbuf_00966ac8;
  local_80 = 1;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  this = IAIMeshLoader::instance;
  if (IAIMeshLoader::instance == (IAIMeshLoader *)0x0) {
    local_80 = 0;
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
  pcVar12 = (char *)(**(code **)(*game + 0x7c))();
  std::operator+(asStack_128,pcVar12);
  uVar18 = (undefined4)uVar17;
  iVar22 = 0;
  local_140 = 0;
  uVar19 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  if (*(int *)(in_r4 + 0xc) != 0) {
    dVar27 = 4503599627370496.0;
    poVar14 = (ostream *)0x7ea6a8;
    dVar28 = 0.5;
    dVar26 = 4503601774854144.0;
    for (; uVar18 = (undefined4)uVar17, (uVar19 & 0xffffffff) < (ulonglong)*(uint *)(in_r4 + 0xc);
        uVar19 = uVar19 + 1) {
      pfVar2 = *(float **)(*(int *)(in_r4 + 8) + iVar22);
      dVar24 = (double)_fabs((double)*pfVar2,poVar14);
      dVar25 = (double)(float)dVar24;
      local_88 = (double)(longlong)(int)dVar24;
      uVar20 = ((ulonglong)(uint)(int)dVar24 & 0x7fffffff) * 2 + 1;
      iVar21 = (int)uVar20;
      local_118 = 1;
      if (0 < iVar21) {
        local_118 = iVar21;
      }
      local_110 = local_118 * local_118;
      local_114 = local_118;
      local_10c = operator_new__(((local_110 >> 5) - ((int)-(local_110 & 0x1f) >> 0x1f)) * 4);
      uVar15 = 0;
      uVar10 = (ulonglong)(local_110 >> 5) -
               ((longlong)(-((ulonglong)local_110 & 0x1f) << 0x20) >> 0x3f);
      if (uVar10 != 0) {
        if (8 < uVar10) {
          uVar23 = (uVar10 - 1 << 0x20) >> 0x23;
          iVar9 = 0;
          uVar6 = uVar10 - 8 & 0xffffffff;
          while (uVar6 != 0) {
            uVar15 = uVar15 + 8;
            *(undefined4 *)((int)local_10c + iVar9) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 4) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 8) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 0xc) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 0x10) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 0x14) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 0x18) = 0;
            *(undefined4 *)((int)local_10c + iVar9 + 0x1c) = 0;
            iVar9 = iVar9 + 0x20;
            uVar23 = uVar23 - 1;
            uVar6 = uVar23;
          }
        }
        lVar8 = uVar10 - uVar15;
        lVar11 = (uVar15 & 0x3fffffff) << 2;
        if ((uVar15 & 0xffffffff) < uVar10) {
          do {
            *(undefined4 *)((int)local_10c + (int)lVar11) = 0;
            lVar11 = lVar11 + 4;
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
      }
      if (iVar21 < 2) {
        *local_10c = *local_10c | 1;
      }
      else {
        local_88 = (double)CONCAT44(0x43300000,iVar21 / 2 ^ 0x80000000);
        fVar1 = (float)(dVar28 + (double)(float)(local_88 - dVar26));
        for (uVar13 = 0; (ulonglong)uVar13 < (uVar20 & 0xffffffff); uVar13 = uVar13 + 1) {
          iVar21 = 0;
          if ((uVar20 & 0xffffffff) != 0) {
            local_88 = (double)CONCAT44(0x43300000,uVar13);
            fVar3 = (float)(dVar28 + (double)(float)(local_88 - dVar27)) - fVar1;
            uVar15 = uVar20;
            do {
              local_88 = (double)CONCAT44(0x43300000,iVar21);
              fVar4 = (float)(dVar28 + (double)(float)(local_88 - dVar27)) - fVar1;
              if (fVar3 * fVar3 + fVar4 * fVar4 <= (float)(dVar25 * dVar25)) {
                uVar16 = iVar21 + uVar13 * local_118;
                uVar5 = uVar16 >> 3 & 0x1ffffffc;
                *(uint *)((int)local_10c + uVar5) =
                     *(uint *)((int)local_10c + uVar5) | 1 << (uVar16 & 0x1f);
              }
              iVar21 = iVar21 + 1;
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      LocalMap::loadRawFile((LocalMap *)(pfVar2 + 0x4a),asStack_128);
      __ZN4dice2bf2ai8LocalMap6updateERKNS1_6MapPosES5_RKNS1_5BrushERKSt4listINS_4ref24Vec2ESaISL_EEPfiiju7__bool8
                (pfVar2 + 0x4a,&local_140,&local_134,&local_118,pfVar2 + 0x47,pfVar2 + 0x45,2,uVar19
                );
      LocalMap::saveRawFile((LocalMap *)(pfVar2 + 0x4a),asStack_128);
      LocalMap::save8BitRawFile((LocalMap *)(pfVar2 + 0x4a),asStack_128);
      operator_delete__(local_10c);
      poVar14 = std::operator<<((ostream *)local_100,"Local search map ");
      poVar14 = std::operator<<(poVar14,pfVar2 + 0x4c);
      poVar14 = std::operator<<(poVar14," created \n");
      iVar22 = iVar22 + 4;
    }
  }
  if (((local_80 & 0xff) == 0) && (this != (IAIMeshLoader *)0x0)) {
    (**(code **)(*(int *)this + 4))(this);
  }
  std::stringstream::str();
  std::string::~string(asStack_128);
  local_108[0] = &PTR__stringstream_00968290;
  local_c4[0] = &PTR__stringstream_009682b8;
  local_100[0] = &PTR__stringstream_009682a4;
  local_100[1] = &PTR__stringbuf_00966ac8;
  std::string::~string((string *)&local_d0);
  local_100[1] = &PTR__streambuf_00966b08;
  std::locale::~locale(alStack_e0);
  local_100[0] = (undefined **)PTR_PTR_00968338;
  *(undefined **)((int)local_108 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
  puVar7 = PTR_PTR_00968334;
  local_108[0] = (undefined **)PTR_PTR_00968330;
  *(undefined **)((int)local_100 + *(int *)((int)local_100[0] + -0xc)) = PTR_PTR_0096833c;
  *(undefined **)((int)local_108 + *(int *)((int)local_108[0] + -0xc)) = puVar7;
  local_c4[0] = (undefined **)uVar18;
  std::ios_base::~ios_base((ios_base *)local_c4);
  FUN_007a4518();
  return;
}


