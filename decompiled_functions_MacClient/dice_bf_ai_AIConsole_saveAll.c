/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIConsole::saveAll
 * Entry: 0070f670
 * Naming: semantic
 */


/* dice::bf::ai::AIConsole::saveAll() */

undefined8 dice::bf::ai::AIConsole::saveAll(void)

{
  AILandingZone *this;
  undefined **ppuVar1;
  int *piVar2;
  AIStrategicObjectManager *this_00;
  string *psVar6;
  undefined8 uVar3;
  char cVar15;
  int iVar7;
  undefined8 uVar4;
  int iVar8;
  ostream *poVar9;
  float *pfVar10;
  uint uVar11;
  uint *puVar12;
  float *pfVar13;
  ostream *poVar14;
  ulonglong uVar5;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined *puVar18;
  longlong lVar19;
  undefined4 *puVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  uint local_390;
  uint local_38c;
  File aFStack_388 [4];
  __tree_node_base *local_384;
  string asStack_380 [12];
  string asStack_374 [12];
  undefined4 *local_368;
  int local_364;
  undefined4 local_360;
  uint *local_35c;
  int local_358;
  undefined4 local_354;
  undefined **local_350 [8];
  locale alStack_330 [8];
  undefined1 local_328;
  undefined4 local_324;
  undefined4 local_320;
  undefined4 local_31c;
  undefined4 local_318;
  undefined **local_314 [15];
  undefined **local_2d8 [8];
  locale alStack_2b8 [8];
  undefined1 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined **local_29c [15];
  undefined **local_260 [8];
  locale alStack_240 [8];
  undefined1 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined **local_224 [15];
  undefined **local_1e8 [8];
  locale alStack_1c8 [8];
  undefined1 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined **local_1ac [15];
  undefined **local_170 [8];
  locale alStack_150 [8];
  undefined1 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined **local_134 [15];
  undefined **local_f8 [8];
  locale alStack_d8 [8];
  undefined1 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined **local_bc [15];
  uint **local_80;
  undefined4 **local_7c;
  undefined **local_78;
  undefined **local_74;
  undefined **local_70;
  undefined **local_6c;
  streambuf *local_68;
  undefined **local_64;
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  piVar2 = IAISettings::instance;
  uVar16 = ZEXT48(IAISettings::instance);
  uVar17 = uVar16;
  psVar6 = (string *)(**(code **)(*game + 0x7c))();
  std::string::string(asStack_380,psVar6);
  std::string::append(asStack_380,"AI/StrategicAreas.con");
  uVar3 = (**(code **)(*(int *)uVar17 + 0x58))(uVar17);
  ref2::io::File::File(aFStack_388);
  cVar15 = ref2::io::File::open(aFStack_388,asStack_380,0,2,0);
  if (cVar15 == '\0') {
    ref2::io::File::~File(aFStack_388);
    std::string::~string(asStack_380);
    uVar3 = 0;
  }
  else {
    local_64 = &PTR__ios_00966b48;
    local_68 = (streambuf *)&PTR_PTR_00966ab4;
    local_314[0] = &PTR__ios_00966b48;
    std::ostream::ostream((ostream *)local_350,(streambuf *)&PTR_PTR_00966ab4);
    local_78 = &PTR__ostringstream_00966a6c;
    local_74 = &PTR__ostringstream_00966a80;
    local_6c = &PTR__streambuf_00966b08;
    local_350[2] = (undefined **)0x0;
    local_350[0] = &PTR__ostringstream_00966a6c;
    local_350[3] = (undefined **)0x0;
    local_314[0] = &PTR__ostringstream_00966a80;
    local_350[4] = (undefined **)0x0;
    local_350[1] = &PTR__streambuf_00966b08;
    local_350[5] = (undefined **)0x0;
    local_350[6] = (undefined **)0x0;
    local_350[7] = (undefined **)0x0;
    std::locale::locale(alStack_330);
    local_29c[0] = local_64;
    local_324 = 0;
    local_328 = 0x10;
    local_70 = &PTR__stringbuf_00966ac8;
    local_350[1] = &PTR__stringbuf_00966ac8;
    local_320 = 0;
    local_31c = 0;
    local_318 = 0;
    std::ostream::ostream((ostream *)local_2d8,local_68);
    local_2d8[2] = (undefined **)0x0;
    local_2d8[0] = local_78;
    local_2d8[3] = (undefined **)0x0;
    local_29c[0] = local_74;
    local_2d8[4] = (undefined **)0x0;
    local_2d8[1] = local_6c;
    local_2d8[5] = (undefined **)0x0;
    local_2d8[6] = (undefined **)0x0;
    local_2d8[7] = (undefined **)0x0;
    std::locale::locale(alStack_2b8);
    local_2ac = 0;
    local_2d8[1] = local_70;
    local_2b0 = 0x10;
    local_2a8 = 0;
    local_2a4 = 0;
    local_2a0 = 0;
    local_224[0] = local_64;
    std::ostream::ostream((ostream *)local_260,local_68);
    local_260[2] = (undefined **)0x0;
    local_260[0] = local_78;
    local_260[3] = (undefined **)0x0;
    local_224[0] = local_74;
    local_260[4] = (undefined **)0x0;
    local_260[1] = local_6c;
    local_260[5] = (undefined **)0x0;
    local_260[6] = (undefined **)0x0;
    local_260[7] = (undefined **)0x0;
    std::locale::locale(alStack_240);
    local_234 = 0;
    local_260[1] = local_70;
    local_238 = 0x10;
    local_230 = 0;
    local_22c = 0;
    local_228 = 0;
    local_1ac[0] = local_64;
    std::ostream::ostream((ostream *)local_1e8,local_68);
    local_1e8[2] = (undefined **)0x0;
    local_1e8[0] = local_78;
    local_1e8[3] = (undefined **)0x0;
    local_1ac[0] = local_74;
    local_1e8[4] = (undefined **)0x0;
    local_1e8[1] = local_6c;
    local_1e8[5] = (undefined **)0x0;
    local_1e8[6] = (undefined **)0x0;
    local_1e8[7] = (undefined **)0x0;
    std::locale::locale(alStack_1c8);
    local_1bc = 0;
    local_1e8[1] = local_70;
    local_1c0 = 0x10;
    local_1b8 = 0;
    local_1b4 = 0;
    local_1b0 = 0;
    local_134[0] = local_64;
    std::ostream::ostream((ostream *)local_170,local_68);
    local_170[2] = (undefined **)0x0;
    local_170[0] = local_78;
    local_170[3] = (undefined **)0x0;
    local_134[0] = local_74;
    local_170[4] = (undefined **)0x0;
    local_170[1] = local_6c;
    local_170[5] = (undefined **)0x0;
    local_170[6] = (undefined **)0x0;
    local_170[7] = (undefined **)0x0;
    std::locale::locale(alStack_150);
    local_144 = 0;
    local_170[1] = local_70;
    local_148 = 0x10;
    local_140 = 0;
    local_13c = 0;
    local_138 = 0;
    local_bc[0] = local_64;
    std::ostream::ostream((ostream *)local_f8,local_68);
    local_f8[2] = (undefined **)0x0;
    local_f8[0] = local_78;
    local_f8[3] = (undefined **)0x0;
    local_bc[0] = local_74;
    local_f8[4] = (undefined **)0x0;
    local_f8[1] = local_6c;
    local_f8[5] = (undefined **)0x0;
    local_f8[6] = (undefined **)0x0;
    local_f8[7] = (undefined **)0x0;
    std::locale::locale(alStack_d8);
    local_cc = 0;
    local_f8[1] = local_70;
    local_d0 = 0x10;
    local_c8 = 0;
    local_c4 = 0;
    local_c0 = 0;
    if (0 < (int)uVar3) {
      std::operator<<((ostream *)local_1e8,"rem *** Create vehicle groups ***\n\n");
      for (lVar19 = 0; (int)lVar19 < (int)uVar3; lVar19 = lVar19 + 1) {
        uVar4 = (**(code **)(*piVar2 + 100))(uVar16,lVar19);
        poVar9 = std::operator<<((ostream *)local_1e8,"aiSettings.createVehicleGroup ");
        poVar9 = std::operator<<(poVar9,uVar4);
        std::operator<<(poVar9,"\n");
      }
      std::operator<<((ostream *)local_1e8,"\n");
      std::operator<<((ostream *)local_170,"rem * add vehicles to the groups *\n\n");
      uVar3 = 0x7af68c;
      lVar19 = 0;
      while( true ) {
        iVar7 = (**(code **)(*piVar2 + 0x4c))(uVar16);
        if (iVar7 <= (int)lVar19) break;
        uVar4 = (**(code **)(*piVar2 + 0x5c))(uVar16,lVar19);
        uVar4 = (**(code **)(*piVar2 + 100))(uVar16,uVar4);
        poVar9 = std::operator<<((ostream *)local_170,"aiSettings.addVehicleToVehicleGroup ");
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,(int)lVar19);
        poVar9 = std::operator<<(poVar9," ");
        poVar9 = std::operator<<(poVar9,uVar4);
        std::operator<<(poVar9,&UNK_000030d8 + (int)uVar3);
        lVar19 = lVar19 + 1;
      }
      std::operator<<((ostream *)local_170,"\n\n");
      std::operator<<((ostream *)local_f8,"rem *** Create categories ***\n\n");
      uVar3 = 0x7af68c;
      for (iVar7 = 0; iVar8 = AIStrategicObjectManager::getNumberOfCategories(this_00),
          iVar7 < iVar8; iVar7 = iVar7 + 1) {
        uVar4 = AIStrategicObjectManager::getCategoryName(this_00,iVar7);
        poVar9 = std::operator<<((ostream *)local_f8,"aiStrategicArea.createNewCategory ");
        poVar9 = std::operator<<(poVar9,uVar4);
        std::operator<<(poVar9,&UNK_000030d8 + (int)uVar3);
      }
      std::operator<<((ostream *)local_f8,"\n");
    }
    std::operator<<((ostream *)local_350,"rem *** Create strategic areas ***\n");
    iVar7 = AIStrategicObjectManager::getStrategicAreas(this_00);
    local_384 = *(__tree_node_base **)(iVar7 + 8);
    dVar23 = 0.25;
    local_7c = &local_368;
    local_80 = &local_35c;
    uVar17 = ZEXT48("sionMakingThreshold");
    while( true ) {
      iVar7 = AIStrategicObjectManager::getStrategicAreas(this_00);
      if (local_384 == (__tree_node_base *)(iVar7 + 4)) break;
      std::string::string(asStack_374,(string *)(local_384 + 0xc));
      std::operator<<((ostream *)local_350,"aiStrategicArea.create ");
      poVar9 = std::operator<<(local_350,asStack_374);
      std::operator<<(poVar9," ");
      iVar7 = *(int *)(local_384 + 0x18);
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)local_350,*(float *)(iVar7 + 0x114));
      std::operator<<(poVar9,'/');
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)local_350,*(float *)(iVar7 + 0x118));
      std::operator<<(poVar9," ");
      pfVar10 = (float *)(**(code **)(**(int **)(local_384 + 0x18) + 0xc))
                                   (*(int **)(local_384 + 0x18),1);
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)local_350,*pfVar10);
      std::operator<<(poVar9,'/');
      poVar9 = (ostream *)std::ostream::operator<<((ostream *)local_350,pfVar10[1]);
      std::operator<<(poVar9," ");
      std::ostream::operator<<((ostream *)local_350,*(float *)(*(int *)(local_384 + 0x18) + 0x94));
      iVar7 = AIStrategicObjectManager::getNumberOfCategories(this_00);
      if (iVar7 < 1) {
        std::operator<<((ostream *)local_350,"\n\n");
      }
      else {
        uVar3 = AIStrategicObjectManager::getCategoryName
                          (this_00,*(int *)(*(int *)(local_384 + 0x18) + 0xf8));
        poVar9 = std::operator<<((ostream *)local_350," ");
        poVar9 = std::operator<<(poVar9,uVar3);
        std::operator<<(poVar9,"\n\n");
      }
      poVar9 = std::operator<<((ostream *)local_2d8,"aiStrategicArea.setActive ");
      poVar9 = std::operator<<(poVar9,asStack_374);
      std::operator<<(poVar9,"\n");
      piVar2 = IAISettings::instance;
      iVar7 = (**(code **)(*IAISettings::instance + 0x58))(IAISettings::instance);
      uVar11 = AIStrategicObject::getAllowedVehicleGroups(*(AIStrategicObject **)(local_384 + 0x18))
      ;
      if (uVar11 != 0xffffffff) {
        lVar19 = 0;
        while( true ) {
          if (iVar7 <= (int)(uint)lVar19) break;
          if ((uVar11 & 1 << ((uint)lVar19 & 0x3f)) != 0) {
            uVar3 = (**(code **)(*piVar2 + 100))(piVar2,lVar19);
            poVar9 = std::operator<<((ostream *)local_2d8,"AIStrategicArea.addAllowedVehicleGroup ")
            ;
            poVar9 = std::operator<<(poVar9,uVar3);
            std::operator<<(poVar9,"\n");
          }
          lVar19 = lVar19 + 1;
        }
      }
      uVar11 = AIStrategicObject::getExpelledVehicleTypes(*(AIStrategicObject **)(local_384 + 0x18))
      ;
      iVar7 = (**(code **)(*piVar2 + 0x4c))(piVar2);
      if (uVar11 != 0) {
        lVar19 = 0;
        while( true ) {
          if (iVar7 <= (int)(uint)lVar19) break;
          if ((uVar11 & 1 << ((uint)lVar19 & 0x3f)) != 0) {
            uVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,lVar19);
            poVar9 = std::operator<<((ostream *)local_2d8,"AIStrategicArea.addExpelledUnit ");
            poVar9 = std::operator<<(poVar9,uVar3);
            std::operator<<(poVar9,"\n");
          }
          lVar19 = lVar19 + 1;
        }
      }
      iVar7 = (**(code **)(*piVar2 + 0x4c))(piVar2);
      lVar19 = 0;
      while( true ) {
        if (iVar7 <= (int)lVar19) break;
        cVar15 = AIStrategicArea::isLandingZoneUser
                           (*(AIStrategicArea **)(local_384 + 0x18),(int)lVar19);
        if (cVar15 != '\0') {
          uVar3 = (**(code **)(*piVar2 + 0x50))(piVar2,lVar19);
          poVar9 = std::operator<<((ostream *)local_2d8,"AIStrategicArea.addLandingZoneUnit ");
          poVar9 = std::operator<<(poVar9,uVar3);
          std::operator<<(poVar9,"\n");
        }
        lVar19 = lVar19 + 1;
      }
      puVar12 = (uint *)AIStrategicArea::getLandingZones(*(AIStrategicArea **)(local_384 + 0x18));
      local_368 = (undefined4 *)0x0;
      local_364 = 0;
      local_360 = 0;
      local_390 = local_390 & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                (local_7c,(ulonglong)*puVar12,
                 (ulonglong)*puVar12 + ((ulonglong)puVar12[1] & 0x3fffffff) * 4,local_390);
      for (puVar20 = local_368; puVar20 != local_368 + local_364; puVar20 = puVar20 + 1) {
        this = (AILandingZone *)*puVar20;
        uVar16 = ZEXT48(this);
        if (uVar16 != 0) {
          pfVar10 = (float *)AILandingZone::getMaxCorner(this);
          pfVar13 = (float *)AILandingZone::getMinCorner();
          poVar9 = std::operator<<((ostream *)local_260,"AILandingZone.createLandingZone ");
          poVar9 = std::operator<<(poVar9,uVar16 + 0x14);
          poVar9 = std::operator<<(poVar9," ");
          poVar14 = (ostream *)std::ostream::operator<<(poVar9,*pfVar13);
          std::operator<<(poVar14,'/');
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,pfVar13[1]);
          poVar9 = std::operator<<(poVar9," ");
          poVar14 = (ostream *)std::ostream::operator<<(poVar9,*pfVar10);
          std::operator<<(poVar14,'/');
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,pfVar10[1]);
          uVar3 = AILandingZone::getBeachDirection(this);
          poVar9 = std::operator<<(poVar9," ");
          poVar9 = (ostream *)ai::operator<<(poVar9,uVar3);
          std::operator<<(poVar9,"\n\n");
          poVar9 = std::operator<<((ostream *)local_2d8,"AIStrategicArea.attachLandingZone ");
          poVar9 = std::operator<<(poVar9,uVar16 + 0x14);
          std::operator<<(poVar9,"\n");
        }
      }
      if ((local_364 != 0) && (iVar7 < 1)) {
        poVar9 = std::operator<<((ostream *)local_2d8,
                                 "AIStrategicArea.addLandingZoneUnit LandingCraft");
        std::operator<<(poVar9,"\n");
      }
      local_35c = (uint *)0x0;
      local_358 = 0;
      local_354 = 0;
      uVar16 = (ulonglong)*(uint *)(*(int *)(local_384 + 0x18) + 0x120);
      local_38c = local_38c & 0xffffff;
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::init<unsigned_long_const*>
                (local_80,uVar16,
                 uVar16 + ((ulonglong)*(uint *)(*(int *)(local_384 + 0x18) + 0x124) & 0x3fffffff) *
                          4,local_38c);
      puVar12 = local_35c;
      while( true ) {
        if (puVar12 == local_35c + local_358) break;
        poVar9 = std::operator<<((ostream *)local_2d8,(char *)((int)uVar17 + -0x2ce4));
        poVar9 = std::operator<<(poVar9,(ulonglong)*puVar12 + 0x138);
        std::operator<<(poVar9,"\n");
        puVar12 = puVar12 + 1;
      }
      uVar11 = (**(code **)(**(int **)(local_384 + 0x18) + 0x3c))();
      uVar16 = 1;
      do {
        if ((uVar11 & 1 << ((uint)uVar16 & 0x3f)) != 0) {
          poVar9 = std::operator<<((ostream *)local_2d8,"aiStrategicArea.addObjectTypeFlag ");
          poVar9 = (ostream *)ai::operator<<(poVar9,uVar16);
          std::operator<<(poVar9,"\n");
        }
        uVar16 = uVar16 + 1;
      } while ((uVar16 & 0xffffffff) < 0x15);
      uVar16 = 0;
      while( true ) {
        uVar5 = (**(code **)(*IAIPathfinding::instance + 8))();
        if ((uVar5 & 0xffffffff) <= (uVar16 & 0xffffffff)) break;
        cVar15 = (**(code **)(*IAIPathfinding::instance + 0x14))(IAIPathfinding::instance,uVar16);
        if (cVar15 != '\0') {
          pfVar10 = (float *)(**(code **)(**(int **)(local_384 + 0x18) + 0x14))
                                       (*(int **)(local_384 + 0x18),uVar16,1);
          uVar3 = (**(code **)(*IAIPathfinding::instance + 0x1c))(IAIPathfinding::instance,uVar16);
          poVar9 = std::operator<<((ostream *)local_2d8,"AIStrategicArea.setOrderPosition ");
          poVar9 = std::operator<<(poVar9,uVar3);
          poVar9 = std::operator<<(poVar9," ");
          poVar14 = (ostream *)std::ostream::operator<<(poVar9,*pfVar10);
          std::operator<<(poVar14,'/');
          poVar9 = (ostream *)std::ostream::operator<<(poVar9,pfVar10[1]);
          std::operator<<(poVar9,"\n");
        }
        uVar16 = uVar16 + 1;
      }
      iVar7 = AIStrategicObject::getSide(*(AIStrategicObject **)(local_384 + 0x18));
      poVar9 = std::operator<<((ostream *)local_2d8,"aiStrategicArea.setSide ");
      poVar9 = (ostream *)std::ostream::operator<<(poVar9,iVar7);
      poVar9 = std::operator<<(poVar9,"\n");
      dVar22 = (double)*(float *)(*(int *)(local_384 + 0x18) + 0x1a4);
      dVar21 = (double)_fabs((double)(float)(dVar22 - (double)*(float *)(*(int *)(local_384 + 0x18)
                                                                        + 0x94)),poVar9);
      if (dVar23 < (double)(float)dVar21) {
        poVar9 = std::operator<<((ostream *)local_2d8,"aiStrategicArea.vehicleSearchRadius ");
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,(float)dVar22);
        std::operator<<(poVar9,"\n");
      }
      if (*(char *)(*(int *)(local_384 + 0x18) + 0x170) == '\0') {
        std::operator<<((ostream *)local_2d8,"aiStrategicArea.setTakeable 1 0\n");
      }
      if (*(char *)(*(int *)(local_384 + 0x18) + 0x171) == '\0') {
        std::operator<<((ostream *)local_2d8,"aiStrategicArea.setTakeable 2 0\n");
      }
      std::operator<<((ostream *)local_2d8,"\n");
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_35c);
      std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::~__vec_deleter
                ((__vec_deleter<unsigned_long,std::allocator<unsigned_long>> *)&local_368);
      std::string::~string(asStack_374);
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_384);
    }
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::write((ostringstream *)aFStack_388);
    ref2::io::File::close(aFStack_388);
    local_f8[0] = local_78;
    local_bc[0] = local_74;
    local_f8[1] = local_70;
    std::string::~string((string *)&local_c8);
    local_f8[1] = local_6c;
    std::locale::~locale(alStack_d8);
    puVar18 = PTR_PTR_00966ab8;
    ppuVar1 = *(undefined ***)local_68;
    *(undefined **)((int)local_f8 + (int)ppuVar1[-3]) = PTR_PTR_00966ab8;
    local_bc[0] = local_64;
    local_f8[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_bc);
    local_170[0] = local_78;
    local_134[0] = local_74;
    local_170[1] = local_70;
    std::string::~string((string *)&local_140);
    local_170[1] = local_6c;
    std::locale::~locale(alStack_150);
    *(undefined **)((int)local_170 + (int)ppuVar1[-3]) = puVar18;
    local_134[0] = local_64;
    local_170[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_134);
    local_1e8[0] = local_78;
    local_1ac[0] = local_74;
    local_1e8[1] = local_70;
    std::string::~string((string *)&local_1b8);
    local_1e8[1] = local_6c;
    std::locale::~locale(alStack_1c8);
    *(undefined **)((int)local_1e8 + (int)ppuVar1[-3]) = puVar18;
    local_1ac[0] = local_64;
    local_1e8[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_1ac);
    local_260[0] = local_78;
    local_224[0] = local_74;
    local_260[1] = local_70;
    std::string::~string((string *)&local_230);
    local_260[1] = local_6c;
    std::locale::~locale(alStack_240);
    *(undefined **)((int)local_260 + (int)ppuVar1[-3]) = puVar18;
    local_224[0] = local_64;
    local_260[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_224);
    local_2d8[0] = local_78;
    local_29c[0] = local_74;
    local_2d8[1] = local_70;
    std::string::~string((string *)&local_2a8);
    local_2d8[1] = local_6c;
    std::locale::~locale(alStack_2b8);
    *(undefined **)((int)local_2d8 + (int)ppuVar1[-3]) = puVar18;
    local_29c[0] = local_64;
    local_2d8[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_29c);
    local_350[0] = local_78;
    local_314[0] = local_74;
    local_350[1] = local_70;
    std::string::~string((string *)&local_320);
    local_350[1] = local_6c;
    std::locale::~locale(alStack_330);
    *(undefined **)((int)local_350 + (int)ppuVar1[-3]) = puVar18;
    local_314[0] = local_64;
    local_350[0] = ppuVar1;
    std::ios_base::~ios_base((ios_base *)local_314);
    ref2::io::File::~File(aFStack_388);
    std::string::~string(asStack_380);
    uVar3 = 1;
  }
  return uVar3;
}


