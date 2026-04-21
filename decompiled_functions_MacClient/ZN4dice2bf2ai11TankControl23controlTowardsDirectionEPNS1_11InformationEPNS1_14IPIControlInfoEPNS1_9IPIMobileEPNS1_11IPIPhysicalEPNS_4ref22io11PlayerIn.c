/*
 * Program: Battlefield 1942
 * Function: __ZN4dice2bf2ai11TankControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Efffff
 * Entry: 00635254
 * Naming: semantic
 */


void __ZN4dice2bf2ai11TankControl23controlTowardsDirectionEPNS1_11InformationEPNS1_14IPIControlInfoEPNS1_9IPIMobileEPNS1_11IPIPhysicalEPNS_4ref22io11PlayerInputERKNSL_4Vec2Efffff
               (undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5,
               undefined8 param_6,int param_7,undefined8 param_8,undefined8 param_9,int param_10,
               float *param_11)

{
  uint uVar1;
  int *piVar2;
  bool bVar3;
  undefined8 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  Vec3 *pVVar7;
  int iVar8;
  ostream *poVar9;
  uint uVar10;
  float *pfVar11;
  BaseVector2 *pBVar12;
  ulonglong uVar13;
  float *pfVar14;
  double dVar15;
  double dVar16;
  double extraout_f1;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  float local_550;
  float local_54c;
  float local_548;
  float local_544;
  float local_540;
  float local_53c;
  float local_538;
  float local_534;
  float local_530;
  float fStack_52c;
  float local_528;
  float local_524;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 local_510;
  float local_508;
  float fStack_504;
  float local_500;
  float fStack_4fc;
  undefined8 local_4f8;
  BaseVector2<float,dice::ref2::VectorTraits2<float>> aBStack_4f0 [8];
  float local_4e8;
  float fStack_4e4;
  float local_4e0;
  float local_4dc;
  float local_4d8;
  float local_4d4;
  float local_4d0;
  float local_4cc;
  float local_4c8;
  float local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0;
  undefined4 local_4ac;
  undefined4 local_4a8;
  undefined4 local_4a4;
  undefined4 local_4a0;
  undefined4 local_49c;
  undefined4 local_498;
  undefined4 local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  float local_480;
  float local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined4 local_470;
  float local_46c;
  float local_468;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  float local_448;
  float local_444;
  float local_440;
  float local_43c;
  float local_438;
  float local_434;
  string asStack_430 [12];
  string asStack_424 [12];
  string asStack_418 [12];
  string asStack_40c [12];
  string asStack_400 [12];
  string asStack_3f4 [12];
  string asStack_3e8 [12];
  string asStack_3dc [12];
  string asStack_3d0 [12];
  string asStack_3c4 [12];
  Debug aDStack_3b8 [32];
  ostream aoStack_398 [120];
  Debug aDStack_320 [32];
  ostream aoStack_300 [120];
  Debug aDStack_288 [32];
  ostream aoStack_268 [120];
  Debug aDStack_1f0 [32];
  ostream aoStack_1d0 [120];
  Debug aDStack_158 [32];
  ostream aoStack_138 [312];
  
  piVar5 = (int *)FUN_007a44a0();
  dVar16 = extraout_f1;
  puVar6 = (undefined4 *)(**(code **)(*piVar5 + 0x28))();
  local_550 = 0.0;
  local_54c = 0.0;
  local_4c0 = puVar6[8];
  local_4bc = puVar6[9];
  local_4b8 = puVar6[10];
  dice::ref2::vec3ToVec2XZ((Vec3 *)&local_4c0,(Vec2 *)&local_550);
  local_548 = 0.0;
  local_544 = 0.0;
  local_4b4 = *puVar6;
  local_4b0 = puVar6[1];
  local_4ac = puVar6[2];
  dice::ref2::vec3ToVec2XZ((Vec3 *)&local_4b4,(Vec2 *)&local_548);
  local_540 = 0.0;
  local_53c = 0.0;
  local_4a8 = puVar6[0xc];
  local_4a4 = puVar6[0xd];
  local_4a0 = puVar6[0xe];
  dice::ref2::vec3ToVec2XZ((Vec3 *)&local_4a8,(Vec2 *)&local_540);
  local_490 = (float)puVar6[0xc] + *param_11 * 3.0;
  local_488 = (float)puVar6[0xe] + param_11[1] * 3.0;
  local_48c = (float)puVar6[0xd] + 0.0;
  local_49c = puVar6[0xc];
  local_498 = puVar6[0xd];
  local_494 = puVar6[0xe];
  local_484 = local_490;
  local_480 = local_48c;
  local_47c = local_488;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_49c,&local_490,
             0xffffffffffff0000);
  local_46c = (float)puVar6[0xc] + local_548 * 3.0;
  local_464 = (float)puVar6[0xe] + local_544 * 3.0;
  local_468 = (float)puVar6[0xd] + 0.0;
  local_478 = puVar6[0xc];
  local_474 = puVar6[0xd];
  local_470 = puVar6[0xe];
  local_460 = local_46c;
  local_45c = local_468;
  local_458 = local_464;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_478,&local_46c,
             0xffffffffff00ff00);
  local_448 = (float)puVar6[0xc] + local_550 * 3.0;
  local_440 = (float)puVar6[0xe] + local_54c * 3.0;
  local_444 = (float)puVar6[0xd] + 0.0;
  local_454 = puVar6[0xc];
  local_450 = puVar6[0xd];
  local_44c = puVar6[0xe];
  local_43c = local_448;
  local_438 = local_444;
  local_434 = local_440;
  (**(code **)(*dice::bf::ai::IAIDebugRenderer::instance + 8))
            (0x3f999999a0000000,dice::bf::ai::IAIDebugRenderer::instance,&local_454,&local_448,
             0xffffffffff0000ff);
  local_538 = 0.0;
  local_534 = 0.0;
  piVar5 = (int *)param_8;
  pVVar7 = (Vec3 *)(**(code **)(*piVar5 + 0x14))(param_8);
  dice::ref2::vec3ToVec2XZ(pVVar7,(Vec2 *)&local_538);
  dVar17 = (double)_sqrt((double)(local_538 * local_538 + local_534 * local_534));
  dVar17 = (double)(float)dVar17;
  local_508 = local_538 * (float)(1.0 / dVar17);
  fStack_504 = local_534 * (float)(1.0 / dVar17);
  if ((param_2 != 0.0) && (param_4 != param_2)) {
    param_3 = (double)(float)(param_3 * -1.0);
  }
  param_3 = -param_3;
  dVar21 = 0.0;
  if (param_3 <= 0.0) {
    if (param_3 < 0.0) {
      dVar21 = -1.0;
    }
  }
  else {
    dVar21 = 1.0;
  }
  fStack_52c = fStack_504;
  local_530 = local_508;
  if (param_2 != 0.0) {
    dVar18 = (double)_fabs(param_5);
    dVar15 = (double)(float)dVar18;
    dVar18 = 0.0;
    if ((0.0 <= dVar15) && (dVar18 = dVar15, 90.0 < dVar15)) {
      dVar18 = 90.0;
    }
    dVar15 = (double)_fabs(param_3);
    if ((float)dVar15 <= (float)(dVar18 * 0.01745329238474369)) {
      dVar26 = 20.0;
      pfVar11 = (float *)(**(code **)(*(int *)param_9 + 0x24))(param_9);
      dVar21 = (double)*pfVar11;
      iVar8 = (**(code **)(*(int *)param_9 + 0x24))(param_9);
      fStack_4e4 = local_53c + (float)((double)local_544 * dVar21);
      local_4dc = local_53c + (float)((double)local_544 * (double)*(float *)(iVar8 + 0xc));
      dVar18 = 0.0;
      dVar22 = 1.0;
      local_4e8 = local_540 + (float)((double)local_548 * dVar21);
      local_4e0 = local_540 + (float)((double)local_548 * (double)*(float *)(iVar8 + 0xc));
      pfVar14 = &local_4e8;
      dVar29 = (double)(fStack_52c * 20.0);
      dVar28 = (double)(local_530 * 20.0);
      pfVar11 = &local_528;
      dVar23 = -1.0;
      dVar24 = 57.2957763671875;
      iVar8 = 0;
      dVar25 = 0.05000000074505806;
      dVar21 = dVar18;
      do {
        local_4d8 = (float)dVar18;
        local_4d4 = (float)dVar18;
        local_4d0 = (float)dVar18;
        (**(code **)(*dice::ref2::geom::terrainBase + 0x50))((double)*pfVar14,(double)pfVar14[1]);
        *pfVar11 = (float)dVar21;
        local_520 = *(undefined8 *)pfVar14;
        local_500 = (float)((double)*pfVar14 + dVar28);
        fStack_4fc = (float)((double)pfVar14[1] + dVar29);
        local_518 = CONCAT44(local_500,fStack_4fc);
        for (dVar27 = dVar21; dVar27 <= dVar22; dVar27 = (double)(float)(dVar27 + dVar25)) {
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2(aBStack_4f0);
          pBVar12 = (BaseVector2 *)
                    dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::interpolate
                              (aBStack_4f0,(BaseVector2 *)&local_520,(BaseVector2 *)&local_518,
                               (float)dVar27);
          dice::ref2::BaseVector2<float,dice::ref2::VectorTraits2<float>>::BaseVector2
                    ((BaseVector2<float,dice::ref2::VectorTraits2<float>> *)&local_4f8,pBVar12);
          local_4cc = (float)dVar18;
          local_4c8 = (float)dVar18;
          local_510 = local_4f8;
          uVar4 = local_510;
          local_4c4 = (float)dVar18;
          local_510._0_4_ = (float)((ulonglong)local_4f8 >> 0x20);
          dVar19 = (double)local_510._0_4_;
          local_510._4_4_ = (float)local_4f8;
          dVar20 = (double)local_510._4_4_;
          local_510 = uVar4;
          (**(code **)(*dice::ref2::geom::terrainBase + 0x50))(dVar19,dVar20);
          dVar20 = (double)(local_4c4 * local_4d0 + local_4cc * local_4d8 + local_4c8 * local_4d4);
          dVar19 = dVar18;
          if ((dVar18 <= dVar20) && (dVar19 = dVar20, dVar22 < dVar20)) {
            dVar19 = dVar22;
          }
          dVar20 = dVar22;
          if ((dVar19 <= dVar22) && (dVar20 = dVar19, dVar19 < dVar23)) {
            dVar20 = dVar23;
          }
          dVar19 = (double)_acos(dVar20);
          if (*pfVar11 < (float)(dVar24 * (double)(float)dVar19)) {
            *pfVar11 = (float)(dVar24 * (double)(float)dVar19);
          }
          local_4d8 = local_4cc;
          local_4d4 = local_4c8;
          local_4d0 = local_4c4;
        }
        iVar8 = iVar8 + 1;
        pfVar14 = pfVar14 + 2;
        pfVar11 = pfVar11 + 1;
      } while (iVar8 < 2);
      pfVar11 = (float *)(**(code **)(*piVar5 + 0x18))(param_8);
      dVar21 = -10.0;
      dVar18 = (double)(((float)puVar6[6] * pfVar11[2] +
                        (float)puVar6[4] * *pfVar11 + (float)puVar6[5] * pfVar11[1]) /
                       ((float)dVar15 * 30.0 + 1.0));
      if ((-10.0 <= dVar18) && (dVar21 = dVar18, 10.0 < dVar18)) {
        dVar21 = 10.0;
      }
      dVar18 = (double)(float)(-param_3 - dVar21);
      piVar2 = *(int **)(*(int *)(param_7 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar2 + 0x98))(piVar2,5);
      dVar21 = (double)dice::bf::ai::SCurve::calculate
                                 (*(float *)(*(int *)(iVar8 + 8) + 0x4c) * (local_528 + local_524));
      dVar21 = (double)(float)(dVar26 * (double)(float)(1.0 - dVar21));
      if (dVar21 < 2.0) {
        dVar21 = 2.0;
      }
      pfVar11 = (float *)(**(code **)(*piVar5 + 0x18))(param_8);
      dVar15 = (double)_fabs((double)((float)puVar6[10] * pfVar11[2] +
                                     (float)puVar6[8] * *pfVar11 + (float)puVar6[9] * pfVar11[1]));
      dVar21 = (double)(float)(dVar21 / (double)((float)dVar15 * 10.0 + 1.0));
      if (dVar21 < dVar16) {
        dVar16 = dVar21;
      }
      dVar15 = (double)(float)((double)(float)(dVar16 * param_2) - dVar17);
      dVar21 = (double)_fabs(dVar15);
      dVar16 = -10.0;
      dVar17 = (double)(float)(dVar17 / (double)((float)dVar21 * 30.0 + 1.0));
      if ((-10.0 <= dVar17) && (dVar16 = dVar17, 10.0 < dVar17)) {
        dVar16 = 10.0;
      }
      dVar17 = -1.0;
      dVar16 = (double)((float)(dVar15 - dVar16) * 2.0);
      if ((-1.0 <= dVar16) && (dVar17 = dVar16, 1.0 < dVar16)) {
        dVar17 = 1.0;
      }
      dVar16 = -1.0;
      if ((-1.0 <= dVar18) && (dVar16 = dVar18, 1.0 < dVar18)) {
        dVar16 = 1.0;
      }
      piVar5 = *(int **)(*(int *)(param_7 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,5);
      uVar1 = *(uint *)(*(int *)(iVar8 + 8) + 0x54);
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_3e8,"");
        std::string::string(asStack_3dc,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_1f0,4,asStack_3e8,0,asStack_3dc);
        poVar9 = std::operator<<(aoStack_1d0,"1 setInput out of range: ");
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar1);
        poVar9 = std::operator<<(poVar9,". Max is: ");
        std::ostream::operator<<(poVar9,0x37);
        dice::ref2::Debug::~Debug(aDStack_1f0);
        std::string::~string(asStack_3dc);
        std::string::~string(asStack_3e8);
      }
      if (uVar1 < 0x37) {
        uVar13 = 1;
        uVar10 = FUN_007a4828(0,1,uVar1);
        bVar3 = (*(uint *)(param_10 + 0xe0) & uVar13) != 0 ||
                (*(uint *)(param_10 + 0xdc) & uVar10) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *(float *)(param_10 + uVar1 * 4) = (float)dVar16;
      }
      piVar5 = *(int **)(*(int *)(param_7 + 4) + 0x20);
      iVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,5);
      uVar1 = *(uint *)(*(int *)(iVar8 + 8) + 0x50);
      if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
        std::string::string(asStack_3d0,"");
        std::string::string(asStack_3c4,"");
        __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_158,4,asStack_3d0,0,asStack_3c4);
        poVar9 = std::operator<<(aoStack_138,"1 setInput out of range: ");
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar1);
        poVar9 = std::operator<<(poVar9,". Max is: ");
        std::ostream::operator<<(poVar9,0x37);
        dice::ref2::Debug::~Debug(aDStack_158);
        std::string::~string(asStack_3c4);
        std::string::~string(asStack_3d0);
      }
      if (uVar1 < 0x37) {
        uVar13 = 1;
        uVar10 = FUN_007a4828(0,1,uVar1);
        bVar3 = (*(uint *)(param_10 + 0xe0) & uVar13) != 0 ||
                (*(uint *)(param_10 + 0xdc) & uVar10) != 0;
      }
      else {
        bVar3 = false;
      }
      if (bVar3) {
        *(float *)(param_10 + uVar1 * 4) = (float)dVar17;
      }
      goto LAB_00635fc0;
    }
  }
  piVar5 = *(int **)(*(int *)(param_7 + 4) + 0x20);
  iVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,5);
  uVar1 = *(uint *)(*(int *)(iVar8 + 8) + 0x54);
  if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
    std::string::string(asStack_430,"");
    std::string::string(asStack_424,"");
    __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_3b8,4,asStack_430,0,asStack_424);
    poVar9 = std::operator<<(aoStack_398,"1 setInput out of range: ");
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar1);
    poVar9 = std::operator<<(poVar9,". Max is: ");
    std::ostream::operator<<(poVar9,0x37);
    dice::ref2::Debug::~Debug(aDStack_3b8);
    std::string::~string(asStack_424);
    std::string::~string(asStack_430);
  }
  if (uVar1 < 0x37) {
    uVar13 = 1;
    uVar10 = FUN_007a4828(0,1,uVar1);
    bVar3 = (*(uint *)(param_10 + 0xe0) & uVar13) != 0 || (*(uint *)(param_10 + 0xdc) & uVar10) != 0
    ;
  }
  else {
    bVar3 = false;
  }
  if (bVar3) {
    *(float *)(param_10 + uVar1 * 4) = (float)-dVar21;
  }
  if (dVar17 <= 2.0) {
    piVar5 = *(int **)(*(int *)(param_7 + 4) + 0x20);
    iVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,5);
    uVar1 = *(uint *)(*(int *)(iVar8 + 8) + 0x50);
    if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
      std::string::string(asStack_400,"");
      std::string::string(asStack_3f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_288,4,asStack_400,0,asStack_3f4);
      poVar9 = std::operator<<(aoStack_268,"1 setInput out of range: ");
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar1);
      poVar9 = std::operator<<(poVar9,". Max is: ");
      std::ostream::operator<<(poVar9,0x37);
      dice::ref2::Debug::~Debug(aDStack_288);
      std::string::~string(asStack_3f4);
      std::string::~string(asStack_400);
    }
    if (uVar1 < 0x37) {
      uVar13 = 1;
      uVar10 = FUN_007a4828(0,1,uVar1);
      bVar3 = (*(uint *)(param_10 + 0xe0) & uVar13) != 0 ||
              (*(uint *)(param_10 + 0xdc) & uVar10) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      if (param_2 == 0.0) {
        param_2 = 1.0;
      }
      *(float *)(param_10 + uVar1 * 4) = (float)param_2;
    }
  }
  else {
    piVar5 = *(int **)(*(int *)(param_7 + 4) + 0x20);
    iVar8 = (**(code **)(*piVar5 + 0x98))(piVar5,5);
    uVar1 = *(uint *)(*(int *)(iVar8 + 8) + 0x50);
    if ((0x36 < uVar1) || ((int)uVar1 < 0)) {
      std::string::string(asStack_418,"");
      std::string::string(asStack_40c,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_320,4,asStack_418,0,asStack_40c);
      poVar9 = std::operator<<(aoStack_300,"1 setInput out of range: ");
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar1);
      poVar9 = std::operator<<(poVar9,". Max is: ");
      std::ostream::operator<<(poVar9,0x37);
      dice::ref2::Debug::~Debug(aDStack_320);
      std::string::~string(asStack_40c);
      std::string::~string(asStack_418);
    }
    if (uVar1 < 0x37) {
      uVar13 = 1;
      uVar10 = FUN_007a4828(0,1,uVar1);
      bVar3 = (*(uint *)(param_10 + 0xe0) & uVar13) != 0 ||
              (*(uint *)(param_10 + 0xdc) & uVar10) != 0;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) {
      *(float *)(param_10 + uVar1 * 4) = 0.0;
    }
  }
LAB_00635fc0:
  FUN_007a44ec(1);
  return;
}


