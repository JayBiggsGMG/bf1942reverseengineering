/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::update
 * Entry: 001bec94
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::update(dice::ref2::io::PlayerInput const&,
   dice::ref2::io::GameInput const&, float) */

void dice::ref2::tool::TerrainEditor::update(PlayerInput *param_1,GameInput *param_2,float param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  void *pvVar8;
  int *piVar9;
  undefined8 *puVar10;
  int iVar11;
  char cVar13;
  undefined4 *puVar12;
  longlong lVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  double extraout_f1;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  uint local_1e0;
  uint local_1dc;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  int local_190 [3];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  Debug aDStack_108 [32];
  undefined1 auStack_e8 [120];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  longlong local_58;
  
  lVar14 = (longlong)(int)param_2;
  iVar6 = FUN_007a44cc((double)param_3,param_1);
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  dVar21 = extraout_f1;
  piVar7 = operator_new__(0x14);
  uVar17 = 0;
  piVar9 = piVar7;
  do {
    pvVar8 = operator_new__(5);
    uVar17 = uVar17 + 1;
    *piVar9 = (int)pvVar8;
    piVar9 = piVar9 + 1;
  } while (uVar17 < 5);
  *(undefined1 *)*piVar7 = 0;
  *(undefined1 *)(*piVar7 + 4) = 0;
  *(undefined1 *)(*piVar7 + 1) = 1;
  *(undefined1 *)(*piVar7 + 2) = 1;
  *(undefined1 *)(*piVar7 + 3) = 1;
  *(undefined1 *)piVar7[1] = 1;
  *(undefined1 *)(piVar7[1] + 1) = 1;
  *(undefined1 *)(piVar7[1] + 2) = 1;
  *(undefined1 *)(piVar7[1] + 3) = 1;
  *(undefined1 *)(piVar7[1] + 4) = 1;
  *(undefined1 *)piVar7[2] = 1;
  *(undefined1 *)(piVar7[2] + 1) = 1;
  *(undefined1 *)(piVar7[2] + 2) = 1;
  *(undefined1 *)(piVar7[2] + 3) = 1;
  *(undefined1 *)(piVar7[2] + 4) = 1;
  *(undefined1 *)(piVar7[2] + 2) = 0;
  *(undefined1 *)piVar7[3] = 1;
  *(undefined1 *)(piVar7[3] + 1) = 1;
  *(undefined1 *)(piVar7[3] + 2) = 1;
  *(undefined1 *)(piVar7[3] + 3) = 1;
  *(undefined1 *)(piVar7[3] + 4) = 1;
  *(undefined1 *)(piVar7[4] + 1) = 1;
  *(undefined1 *)(piVar7[4] + 2) = 1;
  *(undefined1 *)(piVar7[4] + 3) = 1;
  *(undefined1 *)piVar7[4] = 0;
  *(undefined1 *)(piVar7[4] + 4) = 0;
  if (DAT_009a5320 == '\0') {
    DAT_009a5320 = '\x01';
  }
  local_1c0 = 0;
  local_1bc = 0;
  local_1b8 = 0;
  if (mIsActive == '\0') {
    std::string::~string((string *)&local_1c0);
  }
  else {
    dVar20 = (double)(**(code **)(*geom::terrainBase + 0x68))();
    mTerrainXZScale = (float)dVar20;
    if (mWentActive != '\0') {
      saveHeightMap((string *)&mQuickSaveName);
      piVar9 = (int *)(**(code **)(*world::objectManager + 0x70))();
      puVar10 = (undefined8 *)(**(code **)(*piVar9 + 0x38))();
      mCameraMatrix = *puVar10;
      DAT_009a53a0 = puVar10[1];
      DAT_009a53a8 = puVar10[2];
      DAT_009a53b0 = puVar10[3];
      DAT_009a53b8 = puVar10[4];
      DAT_009a53c0 = puVar10[5];
      DAT_009a53c8 = puVar10[6];
      DAT_009a53d0 = puVar10[7];
    }
    iVar11 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
    if ((iVar11 == 0) && (cVar13 = loadNewBrush((string *)&mDefaultBrush), cVar13 == '\0')) {
      mIsActive = '\0';
      std::string::~string((string *)&local_1c0);
    }
    else {
      lVar18 = 0x1b;
      puVar3 = &DAT_009a5504;
      puVar16 = (undefined4 *)(iVar6 + -4);
      do {
        puVar12 = puVar16;
        puVar15 = puVar3;
        uVar1 = puVar12[2];
        puVar15[1] = puVar12[1];
        puVar15[2] = uVar1;
        lVar18 = lVar18 + -1;
        puVar3 = puVar15 + 2;
        puVar16 = puVar12 + 2;
      } while (lVar18 != 0);
      puVar15[3] = puVar12[3];
      lVar19 = 0x17;
      DAT_009a55e4 = *(undefined4 *)(iVar6 + 0xdc);
      DAT_009a55e8 = *(uint *)(iVar6 + 0xe0);
      lVar18 = lVar14 + -4;
      DAT_009a55ec = *(undefined4 *)(iVar6 + 0xe4);
      DAT_009a55f0 = *(undefined4 *)(iVar6 + 0xe8);
      puVar3 = &mFrameTime;
      do {
        puVar16 = puVar3;
        iVar6 = (int)lVar18;
        lVar18 = lVar18 + 8;
        uVar1 = *(undefined4 *)lVar18;
        puVar16[1] = *(undefined4 *)(iVar6 + 4);
        puVar16[2] = uVar1;
        lVar19 = lVar19 + -1;
        puVar3 = puVar16 + 2;
      } while (lVar19 != 0);
      puVar16[3] = ((undefined4 *)lVar18)[1];
      iVar6 = (int)lVar14;
      DAT_009a54f8 = *(undefined4 *)(iVar6 + 0xbc);
      DAT_009a54fc = *(uint *)(iVar6 + 0xc0);
      DAT_009a5500 = *(undefined4 *)(iVar6 + 0xc4);
      DAT_009a5504 = *(undefined4 *)(iVar6 + 200);
      mFrameTime = (float)dVar21;
      piVar9 = (int *)(**(code **)(*io::inputDeviceManager + 0x10))(io::inputDeviceManager,1);
      if (piVar9 == (int *)0x0) {
        std::string::string(asStack_178,"");
        std::string::string(asStack_184,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_108,4,asStack_178,0,asStack_184);
        formatString((char *)asStack_16c,"Failed to get mouse device");
        std::operator<<(auStack_e8,asStack_16c);
        std::string::~string(asStack_16c);
        Debug::~Debug(aDStack_108);
        std::string::~string(asStack_184);
        std::string::~string(asStack_178);
      }
      mThrottleScale = 20.0;
      mInputMoveRotateScale = 20.0;
      if ((DAT_009a55e8 & 0x1000) != 0 && 0.5 < DAT_009a5538) {
        mThrottleScale = 2.0;
        mInputMoveRotateScale = 2.0;
      }
      if ((DAT_009a55e8 & 0x2000) != 0 && 0.5 < DAT_009a553c) {
        mInputMoveRotateScale = mThrottleScale * 10.0;
        mThrottleScale = mThrottleScale * 10.0;
      }
      if (mState == 1) {
        moveMarker();
        std::string::assign((string *)&mTerrainEditorStateString,"Edit");
        fVar5 = DAT_009a5428;
        uVar1 = DAT_009a5424;
        fVar4 = DAT_009a5420;
        dVar21 = (double)DAT_009a5420;
        dVar20 = (double)DAT_009a5428;
        if (mSnapToGrid != '\0') {
          dVar21 = (double)_floor((double)(float)(dVar21 / (double)mTerrainXZScale));
          dVar21 = (double)(float)((double)mTerrainXZScale * (double)((float)dVar21 + 0.5));
          dVar20 = (double)_floor((double)(float)(dVar20 / (double)mTerrainXZScale));
          dVar20 = (double)(mTerrainXZScale * ((float)dVar20 + 0.5));
        }
        DAT_009a5420 = (float)dVar21;
        DAT_009a5428 = (float)dVar20;
        DAT_009a5424 = (float)uVar1;
        iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
        positionMarkerObjects((Mat4 *)&mActiveTransformation,iVar6);
        piVar7 = (int *)(**(code **)(*geom::terrainBase + 8))(geom::terrainBase,0x6c5fc3fd);
        if (piVar7 != (int *)0x0) {
          if (mMode == 2) {
            if (DAT_009a5310 == '\0') {
              DAT_009a52f8 = 0;
              DAT_009a52fc = 0;
              DAT_009a5300 = 0;
              ___register_global_object
                        (&DAT_009a52f8,
                         std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector,
                         &DAT_009a5304);
              DAT_009a5310 = '\x01';
            }
            if ((DAT_009a531c != '\0') || ((DAT_009a54fc & 4) != 0 && 0.5 < DAT_009a5444)) {
              DAT_009a52fc = 0;
              clearRoadMarkers();
            }
            local_1b4 = 0.0;
            local_1b0 = 0.0;
            local_1ac = 0.0;
            iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_6c = uVar17 ^ 0x80000000;
            dVar22 = (double)(float)((double)mTerrainXZScale *
                                     (double)(float)((double)(CONCAT44(local_70,uVar17) ^ 0x80000000
                                                             ) - 4503601774854144.0) + dVar20);
            iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_64 = uVar17 ^ 0x80000000;
            dVar23 = (double)(float)((double)mTerrainXZScale *
                                     (double)(float)((double)(CONCAT44(local_68,uVar17) ^ 0x80000000
                                                             ) - 4503601774854144.0) + dVar20);
            iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_6c = uVar17 ^ 0x80000000;
            dVar23 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                       ((double)(float)((double)mTerrainXZScale *
                                                        (double)(float)((double)(CONCAT44(local_70,
                                                  uVar17) ^ 0x80000000) - 4503601774854144.0) +
                                                  dVar21),dVar23);
            iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
            DAT_009a5428 = (float)dVar22;
            DAT_009a5424 = (float)dVar23;
            uVar17 = (iVar6 + -1) / 2;
            uStack_64 = uVar17 ^ 0x80000000;
            DAT_009a5420 = (float)((double)mTerrainXZScale *
                                   (double)(float)((double)(CONCAT44(local_68,uVar17) ^ 0x80000000)
                                                  - 4503601774854144.0) + dVar21);
            local_1b4 = DAT_009a5420;
            local_1b0 = DAT_009a5424;
            local_1ac = DAT_009a5428;
            cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,2);
            if (cVar13 != '\0') {
              iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
              uStack_6c = iVar6 - 1U ^ 0x80000000;
              dVar23 = (double)(float)((double)(mTerrainXZScale *
                                               (float)((double)(CONCAT44(local_70,iVar6 - 1U) ^
                                                               0x80000000) - 4503601774854144.0)) *
                                       0.5 + dVar20);
              iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
              uStack_64 = iVar6 - 1U ^ 0x80000000;
              dVar23 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                         ((double)(float)((double)(mTerrainXZScale *
                                                                  (float)((double)(CONCAT44(local_68
                                                  ,iVar6 - 1U) ^ 0x80000000) - 4503601774854144.0))
                                                  * 0.5 + dVar21),dVar23);
              local_15c = (float)dVar23;
              mLevel = (float)dVar23;
              local_160 = (float)dVar21;
              local_158 = (float)dVar20;
              local_1e0 = local_1e0 & 0xffffff;
              std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                        (&DAT_009a52f8,&local_160,local_1e0);
              iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
              uStack_6c = iVar6 - 1U ^ 0x80000000;
              dVar23 = (double)mLevel;
              dVar20 = (double)(float)((double)(mTerrainXZScale *
                                               (float)((double)(CONCAT44(local_70,iVar6 - 1U) ^
                                                               0x80000000) - 4503601774854144.0)) *
                                       0.5 + dVar20);
              iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
              local_150 = (float)dVar23;
              uStack_64 = iVar6 - 1U ^ 0x80000000;
              local_14c = (float)dVar20;
              local_154 = (float)((double)(mTerrainXZScale *
                                          (float)((double)(CONCAT44(local_68,iVar6 - 1U) ^
                                                          0x80000000) - 4503601774854144.0)) * 0.5 +
                                 dVar21);
              addRoadMarker((Vec3 *)&local_154);
            }
            cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,1);
            if (cVar13 != '\0') {
              iVar6 = 0;
              for (uVar17 = 0; uVar17 < DAT_009a52fc; uVar17 = uVar17 + 1) {
                (**(code **)(*piVar7 + 0x28))
                          ((double)*(float *)(iVar6 + DAT_009a52f8),
                           (double)*(float *)(DAT_009a52f8 + iVar6 + 8),
                           (double)*(float *)(DAT_009a52f8 + iVar6 + 4),piVar7);
                iVar6 = iVar6 + 0xc;
              }
            }
            DAT_009a531c = '\0';
          }
          else if (mMode < 2) {
            if (mMode == 0) {
              cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,1);
              if (cVar13 != '\0') {
                (**(code **)(*piVar7 + 0x18))
                          (dVar21,dVar20,(double)(mBrushStrength * 0.00390625),piVar7);
              }
              cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,2);
              if (cVar13 != '\0') {
                (**(code **)(*piVar7 + 0x20))
                          (dVar21,dVar20,(double)(mBrushStrength * 0.00390625),piVar7);
              }
            }
            else if (-1 < mMode) {
              cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,1);
              if (cVar13 != '\0') {
                (**(code **)(*piVar7 + 0x28))(dVar21,dVar20,(double)mLevel,piVar7);
              }
              cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,2);
              if (cVar13 != '\0') {
                iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
                uVar17 = (iVar6 + -1) / 2;
                uStack_6c = uVar17 ^ 0x80000000;
                dVar20 = (double)(float)((double)mTerrainXZScale *
                                         (double)(float)((double)(CONCAT44(local_70,uVar17) ^
                                                                 0x80000000) - 4503601774854144.0) +
                                        dVar20);
                iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
                uVar17 = (iVar6 + -1) / 2;
                uStack_64 = uVar17 ^ 0x80000000;
                dVar21 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                           ((double)(float)((double)mTerrainXZScale *
                                                            (double)(float)((double)(CONCAT44(
                                                  local_68,uVar17) ^ 0x80000000) -
                                                  4503601774854144.0) + dVar21),dVar20);
                mLevel = (float)dVar21;
              }
            }
          }
          else if (mMode == 4) {
            cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,1);
            if (cVar13 != '\0') {
              (**(code **)(*piVar7 + 0x2c))(dVar21,dVar20,(double)mBrushStrength,piVar7);
            }
          }
          else if (mMode < 4) {
            if (DAT_009a52f0 == '\0') {
              DAT_009a52d8 = 0;
              DAT_009a52dc = 0;
              DAT_009a52e0 = 0;
              ___register_global_object
                        (&DAT_009a52d8,
                         std::vector<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::~vector,
                         &DAT_009a52e4);
              DAT_009a52f0 = '\x01';
            }
            if ((DAT_009a531c != '\0') || ((DAT_009a54fc & 4) != 0 && 0.5 < DAT_009a5444)) {
              DAT_009a52dc = 0;
              clearRoadMarkers();
            }
            local_1a8 = 0.0;
            local_1a4 = 0.0;
            local_1a0 = 0.0;
            iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_6c = uVar17 ^ 0x80000000;
            dVar22 = (double)(float)((double)mTerrainXZScale *
                                     (double)(float)((double)(CONCAT44(local_70,uVar17) ^ 0x80000000
                                                             ) - 4503601774854144.0) + dVar20);
            iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_64 = uVar17 ^ 0x80000000;
            dVar23 = (double)(float)((double)mTerrainXZScale *
                                     (double)(float)((double)(CONCAT44(local_68,uVar17) ^ 0x80000000
                                                             ) - 4503601774854144.0) + dVar20);
            iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
            uVar17 = (iVar6 + -1) / 2;
            uStack_6c = uVar17 ^ 0x80000000;
            dVar23 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                       ((double)(float)((double)mTerrainXZScale *
                                                        (double)(float)((double)(CONCAT44(local_70,
                                                  uVar17) ^ 0x80000000) - 4503601774854144.0) +
                                                  dVar21),dVar23);
            iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
            DAT_009a5428 = (float)dVar22;
            DAT_009a5424 = (float)dVar23;
            uVar17 = (iVar6 + -1) / 2;
            uStack_64 = uVar17 ^ 0x80000000;
            DAT_009a5420 = (float)((double)mTerrainXZScale *
                                   (double)(float)((double)(CONCAT44(local_68,uVar17) ^ 0x80000000)
                                                  - 4503601774854144.0) + dVar21);
            local_1a8 = DAT_009a5420;
            local_1a4 = DAT_009a5424;
            local_1a0 = DAT_009a5428;
            cVar13 = (**(code **)(*piVar9 + 0x4c))(piVar9,2);
            if (cVar13 != '\0') {
              iVar6 = geom::HeightMap::getSizeZ((HeightMap *)&mBrush);
              uStack_6c = iVar6 - 1U ^ 0x80000000;
              dVar23 = (double)(float)((double)(mTerrainXZScale *
                                               (float)((double)(CONCAT44(local_70,iVar6 - 1U) ^
                                                               0x80000000) - 4503601774854144.0)) *
                                       0.5 + dVar20);
              iVar6 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
              uStack_64 = iVar6 - 1U ^ 0x80000000;
              dVar23 = (double)(**(code **)(*geom::terrainBase + 0x44))
                                         ((double)(float)((double)(mTerrainXZScale *
                                                                  (float)((double)(CONCAT44(local_68
                                                  ,iVar6 - 1U) ^ 0x80000000) - 4503601774854144.0))
                                                  * 0.5 + dVar21),dVar23);
              local_198 = (float)dVar23;
              local_190[0] = (int)dVar21;
              local_60 = (longlong)local_190[0];
              local_190[2] = (int)dVar20;
              local_58 = (longlong)local_190[2];
              mLevel = (float)dVar23;
              local_19c = (float)dVar21;
              local_194 = (float)dVar20;
              local_190[1] = 0;
              if (mCellMap != (CellMap *)0x0) {
                local_13c = bf::ai::MapPos::mSizeX;
                local_138 = 0;
                local_134 = bf::ai::MapPos::mSizeZ;
                local_148 = 0;
                local_144 = 0;
                local_140 = 0;
                bf::ai::CellMap::unPack(mCellMap,(MapPos *)&local_148,(MapPos *)&local_13c);
                (**(code **)(*(int *)mCellMap + 8))(mCellMap,local_190,1);
                local_124 = bf::ai::MapPos::mSizeX;
                local_120 = 0;
                local_11c = bf::ai::MapPos::mSizeZ;
                local_130 = 0;
                local_12c = 0;
                local_128 = 0;
                bf::ai::CellMap::unPack(mCellMap,(MapPos *)&local_130,(MapPos *)&local_124);
              }
              local_118 = (float)dVar21;
              local_110 = (float)dVar20;
              local_114 = mLevel;
              local_1dc = local_1dc & 0xffffff;
              std::__vec_deleter<dice::ref2::Vec3,std::allocator<dice::ref2::Vec3>>::push_back
                        (&DAT_009a52d8,&local_118,local_1dc);
              addRoad2Marker((Vec3 *)&local_19c);
            }
            DAT_009a531c = '\0';
          }
        }
      }
      else {
        fVar4 = DAT_009a5420;
        uVar1 = DAT_009a5424;
        fVar5 = DAT_009a5428;
        if ((mState < 1) && (-1 < mState)) {
          moveCamera();
          std::string::assign((string *)&mTerrainEditorStateString,"MoveCamera");
          fVar4 = DAT_009a5420;
          uVar1 = DAT_009a5424;
          fVar5 = DAT_009a5428;
        }
      }
      DAT_009a5428 = fVar5;
      DAT_009a5424 = (float)uVar1;
      DAT_009a5420 = fVar4;
      if (mForceCameraToGround != '\0') {
        uVar2 = DAT_009a53d0._0_4_;
        uVar1 = DAT_009a53c8._0_4_;
        dVar21 = (double)(**(code **)(*geom::terrainBase + 0x44))();
        DAT_009a53d0 = CONCAT44(uVar2,DAT_009a53d0._4_4_);
        DAT_009a53c8 = CONCAT44(uVar1,(float)((double)mCameraHeight + dVar21));
      }
      DAT_009a5318 = DAT_009a5318 - mFrameTime;
      mWentActive = '\0';
      std::string::~string((string *)&local_1c0);
    }
  }
  FUN_007a4518();
  return;
}


