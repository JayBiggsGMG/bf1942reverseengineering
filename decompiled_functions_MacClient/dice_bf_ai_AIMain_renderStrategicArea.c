/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIMain::renderStrategicArea
 * Entry: 0073167c
 * Naming: semantic
 */


/* dice::bf::ai::AIMain::renderStrategicArea(dice::ref2::fx::IFont*, dice::bf::ai::AIStrategicArea*)
    */

void __thiscall
dice::bf::ai::AIMain::renderStrategicArea(AIMain *this,IFont *param_1,AIStrategicArea *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  int *piVar6;
  AIStrategicObjectManager *this_00;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  char cVar13;
  ostream *poVar11;
  undefined8 uVar7;
  uint *puVar12;
  longlong lVar14;
  ulonglong uVar15;
  undefined *puVar16;
  longlong lVar17;
  double dVar18;
  double dVar19;
  undefined1 auStack_3a0 [4];
  undefined4 local_39c;
  undefined1 *local_398;
  undefined1 auStack_394 [4];
  undefined4 local_390;
  undefined1 *local_38c;
  undefined8 local_388;
  float local_380;
  float fStack_37c;
  __list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> a_Stack_378 [4];
  undefined1 auStack_374 [4];
  undefined4 local_370;
  undefined4 local_36c;
  float local_368;
  float local_364;
  float local_360;
  float local_35c;
  float local_358;
  undefined4 local_354;
  float local_350;
  float local_34c;
  string asStack_348 [12];
  string asStack_33c [12];
  string asStack_330 [12];
  string asStack_324 [12];
  string asStack_318 [16];
  undefined **local_308 [2];
  undefined **local_300;
  undefined **local_2fc;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  locale alStack_2e0 [8];
  undefined1 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined **local_2c4 [15];
  undefined **local_288 [2];
  undefined **local_280;
  undefined **local_27c;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  locale alStack_260 [8];
  undefined1 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined **local_244 [15];
  undefined **local_208 [2];
  undefined **local_200;
  undefined **local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  locale alStack_1e0 [8];
  undefined1 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined **local_1c4 [15];
  undefined **local_188 [2];
  undefined **local_180;
  undefined **local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  locale alStack_160 [8];
  undefined1 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined **local_144 [15];
  undefined **local_108 [2];
  undefined **local_100;
  undefined **local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  locale alStack_e0 [8];
  undefined1 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined **local_c4 [15];
  longlong local_88;
  undefined4 local_80;
  uint uStack_7c;
  longlong local_78;
  undefined4 local_70;
  uint uStack_6c;
  
  lVar14 = (longlong)(int)param_2;
  uVar15 = ZEXT48(&IAIEnvironment::instance);
  std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::__list_deleter
            (a_Stack_378);
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  local_388 = 0;
  iVar8 = (**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
  dVar19 = (double)*(float *)(iVar8 + 4);
  iVar8 = (**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
  pfVar9 = (float *)(**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
  dVar18 = (double)(**(code **)(*(int *)*(undefined4 *)uVar15 + 0x9c))
                             ((double)*pfVar9,(double)*(float *)(iVar8 + 4));
  dVar18 = (double)(float)(dVar18 + 65.0);
  puVar10 = (undefined4 *)(**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
  local_36c = *puVar10;
  local_368 = (float)dVar18;
  local_364 = (float)dVar19;
  local_360 = 0.0;
  local_35c = 0.0;
  local_358 = 0.0;
  cVar13 = ref2::rend::TransformUtil::convertWorldPosToScreenPos
                     ((Vec3 *)&local_36c,(Vec3 *)&local_360,ref2::rend::renderView);
  if (cVar13 == '\0') {
    local_398 = auStack_374;
    local_39c = local_370;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_3a0,a_Stack_378,&local_39c,&local_398);
  }
  else {
    local_88 = (longlong)(int)local_360;
    local_78 = (longlong)(int)local_35c;
    local_80 = 0x43300000;
    uStack_7c = (int)local_360 ^ 0x80000000;
    local_70 = 0x43300000;
    uStack_6c = (int)local_35c ^ 0x80000000;
    dVar18 = 0.0;
    local_380 = (float)((double)CONCAT44(0x43300000,uStack_7c) - 4503601774854144.0);
    local_2c4[0] = &PTR__ios_00966b48;
    fStack_37c = (float)((double)CONCAT44(0x43300000,uStack_6c) - 4503601774854144.0);
    local_388 = CONCAT44(local_380,fStack_37c);
    std::iostream::iostream((iostream *)local_308,(streambuf *)&PTR_PTR_0096832c);
    local_2f8 = 0;
    local_308[0] = &PTR__stringstream_00968290;
    local_2c4[0] = &PTR__stringstream_009682b8;
    local_300 = &PTR__stringstream_009682a4;
    local_2fc = &PTR__streambuf_00966b08;
    local_2f4 = 0;
    local_2f0 = 0;
    local_2ec = 0;
    local_2e8 = 0;
    local_2e4 = 0;
    std::locale::locale(alStack_2e0);
    local_2d4 = 0;
    local_2fc = &PTR__stringbuf_00966ac8;
    local_2d8 = 0x18;
    local_2d0 = 0;
    local_2cc = 0;
    local_2c8 = 0;
    poVar11 = (ostream *)std::ostream::operator<<((ostream *)&local_300,*(int *)(param_2 + 0xec));
    std::operator<<(poVar11," ");
    std::operator<<((ostream *)&local_300,lVar14 + 0x138);
    iVar8 = AIStrategicObjectManager::getNumberOfCategories(this_00);
    if (0 < iVar8) {
      uVar7 = AIStrategicObjectManager::getCategoryName(this_00,*(int *)(param_2 + 0xf8));
      poVar11 = std::operator<<((ostream *)&local_300," ");
      std::operator<<(poVar11,uVar7);
    }
    cVar13 = (**(code **)(*(int *)param_2 + 0x40))(lVar14,0x10);
    if (cVar13 != '\0') {
      std::operator<<((ostream *)&local_300," [CP]");
    }
    std::stringstream::str();
    dVar19 = (double)local_388._4_4_;
    (**(code **)(*(int *)param_1 + 0x10))
              ((double)local_388._0_4_,(double)(float)(dVar19 + 0.0),param_1);
    std::string::~string(asStack_348);
    local_244[0] = &PTR__ios_00966b48;
    dVar18 = (double)(float)(dVar18 + 10.0);
    std::iostream::iostream((iostream *)local_288,(streambuf *)&PTR_PTR_0096832c);
    local_288[0] = &PTR__stringstream_00968290;
    local_244[0] = &PTR__stringstream_009682b8;
    local_280 = &PTR__stringstream_009682a4;
    local_27c = &PTR__streambuf_00966b08;
    local_278 = 0;
    local_274 = 0;
    local_270 = 0;
    local_26c = 0;
    local_268 = 0;
    local_264 = 0;
    std::locale::locale(alStack_260);
    local_27c = &PTR__stringbuf_00966ac8;
    local_258 = 0x18;
    local_254 = 0;
    local_250 = 0;
    local_24c = 0;
    local_248 = 0;
    poVar11 = std::operator<<((ostream *)&local_280,"Temp: Axis: ");
    std::ostream::operator<<(poVar11,*(float *)(param_2 + 0xa0));
    poVar11 = std::operator<<((ostream *)&local_280," Allies: ");
    std::ostream::operator<<(poVar11,*(float *)(param_2 + 0xa4));
    std::stringstream::str();
    (**(code **)(*(int *)param_1 + 0x10))
              ((double)local_388._0_4_,(double)(float)(dVar18 + dVar19),param_1);
    std::string::~string(asStack_33c);
    local_1c4[0] = &PTR__ios_00966b48;
    dVar18 = (double)(float)(dVar18 + 10.0);
    std::iostream::iostream((iostream *)local_208,(streambuf *)&PTR_PTR_0096832c);
    local_208[0] = &PTR__stringstream_00968290;
    local_1c4[0] = &PTR__stringstream_009682b8;
    local_200 = &PTR__stringstream_009682a4;
    local_1fc = &PTR__streambuf_00966b08;
    local_1f8 = 0;
    local_1f4 = 0;
    local_1f0 = 0;
    local_1ec = 0;
    local_1e8 = 0;
    local_1e4 = 0;
    std::locale::locale(alStack_1e0);
    local_1fc = &PTR__stringbuf_00966ac8;
    local_1d8 = 0x18;
    local_1d4 = 0;
    local_1d0 = 0;
    local_1cc = 0;
    local_1c8 = 0;
    std::operator<<((ostream *)&local_200,"Accepts: ");
    iVar8 = AIStrategicObject::getAllowedVehicleGroups((AIStrategicObject *)param_2);
    piVar6 = IAISettings::instance;
    puVar10 = (undefined4 *)uVar15;
    if (iVar8 == -1) {
      std::operator<<((ostream *)&local_200,"All");
    }
    else {
      lVar17 = 0;
      while( true ) {
        iVar8 = (**(code **)(*piVar6 + 0x58))(piVar6);
        puVar10 = (undefined4 *)uVar15;
        if (iVar8 <= (int)lVar17) break;
        cVar13 = AIStrategicObject::isAllowedVehicleGroup((AIStrategicObject *)param_2,(int)lVar17);
        if (cVar13 != '\0') {
          uVar7 = (**(code **)(*piVar6 + 100))(piVar6,lVar17);
          poVar11 = std::operator<<((ostream *)&local_200,uVar7);
          std::operator<<(poVar11,"|");
        }
        lVar17 = lVar17 + 1;
      }
    }
    std::stringstream::str();
    (**(code **)(*(int *)param_1 + 0x10))
              ((double)local_388._0_4_,(double)(float)(dVar18 + dVar19),param_1);
    std::string::~string(asStack_330);
    local_144[0] = &PTR__ios_00966b48;
    dVar18 = (double)(float)(dVar18 + 10.0);
    std::iostream::iostream((iostream *)local_188,(streambuf *)&PTR_PTR_0096832c);
    local_188[0] = &PTR__stringstream_00968290;
    local_144[0] = &PTR__stringstream_009682b8;
    local_180 = &PTR__stringstream_009682a4;
    local_17c = &PTR__streambuf_00966b08;
    local_178 = 0;
    local_174 = 0;
    local_170 = 0;
    local_16c = 0;
    local_168 = 0;
    local_164 = 0;
    std::locale::locale(alStack_160);
    local_17c = &PTR__stringbuf_00966ac8;
    local_158 = 0x18;
    local_154 = 0;
    local_150 = 0;
    local_14c = 0;
    local_148 = 0;
    iVar8 = AIStrategicObject::getNumberOfPresentUnits((AIStrategicObject *)param_2,1);
    poVar11 = std::operator<<((ostream *)&local_180,"Axis: P: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAvailableAttackers((AIStrategicObject *)param_2,1);
    poVar11 = std::operator<<((ostream *)&local_180," A: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAvailableDefenders((AIStrategicObject *)param_2,1);
    poVar11 = std::operator<<((ostream *)&local_180," D: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAssignedUnits((AIStrategicObject *)param_2,1);
    poVar11 = std::operator<<((ostream *)&local_180," Ass: ");
    std::ostream::operator<<(poVar11,iVar8);
    poVar11 = std::operator<<((ostream *)&local_180," St: ");
    ai::operator<<(poVar11,*(undefined4 *)(param_2 + 0x74));
    std::stringstream::str();
    (**(code **)(*(int *)param_1 + 0x10))
              ((double)local_388._0_4_,(double)(float)(dVar18 + dVar19),param_1);
    std::string::~string(asStack_324);
    local_c4[0] = &PTR__ios_00966b48;
    dVar18 = (double)(float)(dVar18 + 10.0);
    std::iostream::iostream((iostream *)local_108,(streambuf *)&PTR_PTR_0096832c);
    local_108[0] = &PTR__stringstream_00968290;
    local_c4[0] = &PTR__stringstream_009682b8;
    local_100 = &PTR__stringstream_009682a4;
    local_fc = &PTR__streambuf_00966b08;
    local_f8 = 0;
    local_f4 = 0;
    local_f0 = 0;
    local_ec = 0;
    local_e8 = 0;
    local_e4 = 0;
    std::locale::locale(alStack_e0);
    local_fc = &PTR__stringbuf_00966ac8;
    local_d8 = 0x18;
    local_d4 = 0;
    local_d0 = 0;
    local_cc = 0;
    local_c8 = 0;
    iVar8 = AIStrategicObject::getNumberOfPresentUnits((AIStrategicObject *)param_2,2);
    poVar11 = std::operator<<((ostream *)&local_100,"Allies: P: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAvailableAttackers((AIStrategicObject *)param_2,2);
    poVar11 = std::operator<<((ostream *)&local_100," A: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAvailableDefenders((AIStrategicObject *)param_2,2);
    poVar11 = std::operator<<((ostream *)&local_100," D: ");
    std::ostream::operator<<(poVar11,iVar8);
    iVar8 = AIStrategicObject::getNumberOfAssignedUnits((AIStrategicObject *)param_2,2);
    poVar11 = std::operator<<((ostream *)&local_100," Ass: ");
    std::ostream::operator<<(poVar11,iVar8);
    poVar11 = std::operator<<((ostream *)&local_100," St: ");
    ai::operator<<(poVar11,*(undefined4 *)(param_2 + 0x78));
    std::stringstream::str();
    (**(code **)(*(int *)param_1 + 0x10))
              ((double)local_388._0_4_,(double)(float)(dVar18 + dVar19),param_1);
    std::string::~string(asStack_318);
    iVar8 = (**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
    dVar19 = (double)*(float *)(iVar8 + 4);
    iVar8 = (**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
    pfVar9 = (float *)(**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
    dVar18 = (double)(**(code **)(*(int *)*puVar10 + 0x9c))
                               ((double)*pfVar9,(double)*(float *)(iVar8 + 4));
    dVar18 = (double)(float)(dVar18 + 60.0);
    puVar10 = (undefined4 *)(**(code **)(*(int *)param_2 + 0xc))(lVar14,1);
    local_354 = *puVar10;
    local_350 = (float)dVar18;
    local_34c = (float)dVar19;
    puVar12 = (uint *)AIStrategicArea::getLandingZones(param_2);
    uVar15 = (ulonglong)*puVar12;
    while( true ) {
      puVar12 = (uint *)AIStrategicArea::getLandingZones(param_2);
      if ((uVar15 & 0xffffffff) ==
          ((ulonglong)*puVar12 + ((ulonglong)puVar12[1] & 0x3fffffff) * 4 & 0xffffffff)) break;
      renderLandingZone((IFont *)this,(AILandingZone *)param_1,(Pos3 *)*(undefined4 *)uVar15);
      uVar15 = uVar15 + 4;
    }
    local_108[0] = &PTR__stringstream_00968290;
    local_c4[0] = &PTR__stringstream_009682b8;
    local_100 = &PTR__stringstream_009682a4;
    local_fc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_d0);
    local_fc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_e0);
    puVar5 = PTR_PTR_00968340;
    puVar3 = PTR_PTR_00968338;
    puVar1 = PTR_PTR_0096832c;
    *(undefined **)((int)local_108 + *(int *)(PTR_PTR_0096832c + -0xc)) = PTR_PTR_00968340;
    puVar4 = PTR_PTR_0096833c;
    puVar16 = PTR_PTR_00968334;
    puVar2 = PTR_PTR_00968330;
    local_100 = (undefined **)puVar3;
    *(undefined **)((ostream *)&local_100 + *(int *)(puVar3 + -0xc)) = PTR_PTR_0096833c;
    local_108[0] = (undefined **)puVar2;
    *(undefined **)((int)local_108 + *(int *)(puVar2 + -0xc)) = puVar16;
    local_c4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_c4);
    local_188[0] = &PTR__stringstream_00968290;
    local_144[0] = &PTR__stringstream_009682b8;
    local_180 = &PTR__stringstream_009682a4;
    local_17c = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_150);
    local_17c = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_160);
    *(undefined **)((int)local_188 + *(int *)(puVar1 + -0xc)) = puVar5;
    local_180 = (undefined **)puVar3;
    *(undefined **)((ostream *)&local_180 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_188[0] = (undefined **)puVar2;
    *(undefined **)((int)local_188 + *(int *)(puVar2 + -0xc)) = puVar16;
    local_144[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_144);
    local_208[0] = &PTR__stringstream_00968290;
    local_1c4[0] = &PTR__stringstream_009682b8;
    local_200 = &PTR__stringstream_009682a4;
    local_1fc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_1d0);
    local_1fc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_1e0);
    *(undefined **)((int)local_208 + *(int *)(puVar1 + -0xc)) = puVar5;
    local_200 = (undefined **)puVar3;
    *(undefined **)((ostream *)&local_200 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_208[0] = (undefined **)puVar2;
    *(undefined **)((int)local_208 + *(int *)(puVar2 + -0xc)) = puVar16;
    local_1c4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_1c4);
    local_288[0] = &PTR__stringstream_00968290;
    local_244[0] = &PTR__stringstream_009682b8;
    local_280 = &PTR__stringstream_009682a4;
    local_27c = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_250);
    local_27c = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_260);
    *(undefined **)((int)local_288 + *(int *)(puVar1 + -0xc)) = puVar5;
    local_280 = (undefined **)puVar3;
    *(undefined **)((ostream *)&local_280 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_288[0] = (undefined **)puVar2;
    *(undefined **)((int)local_288 + *(int *)(puVar2 + -0xc)) = puVar16;
    local_244[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_244);
    local_308[0] = &PTR__stringstream_00968290;
    local_2c4[0] = &PTR__stringstream_009682b8;
    local_300 = &PTR__stringstream_009682a4;
    local_2fc = &PTR__stringbuf_00966ac8;
    std::string::~string((string *)&local_2d0);
    local_2fc = &PTR__streambuf_00966b08;
    std::locale::~locale(alStack_2e0);
    *(undefined **)((int)local_308 + *(int *)(puVar1 + -0xc)) = puVar5;
    local_300 = (undefined **)puVar3;
    *(undefined **)((ostream *)&local_300 + *(int *)(puVar3 + -0xc)) = puVar4;
    local_308[0] = (undefined **)puVar2;
    *(undefined **)((int)local_308 + *(int *)(puVar2 + -0xc)) = puVar16;
    local_2c4[0] = &PTR__ios_00966b48;
    std::ios_base::~ios_base((ios_base *)local_2c4);
    local_38c = auStack_374;
    local_390 = local_370;
    std::__list_deleter<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::erase
              (auStack_394,a_Stack_378,&local_390,&local_38c);
  }
  return;
}


