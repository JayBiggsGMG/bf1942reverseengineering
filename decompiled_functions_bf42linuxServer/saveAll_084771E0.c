// Original: saveAll
// Cleaned: saveAll
// Address: 0x084771E0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::AIConsole::saveAll() */

undefined4 dice::bf::ai::AIConsole::saveAll(void)

{
  AILandingZone **ppAVar1;
  AIStrategicObject **ppAVar2;
  AILandingZone *this;
  char cVar3;
  AIStrategicObjectManager *this_00;
  string *psVar4;
  ostream *poVar5;
  int iVar6;
  undefined4 uVar7;
  ostream *poVar8;
  ostream *poVar9;
  int iVar10;
  ostream *poVar11;
  int *piVar12;
  BaseVector2 *pBVar13;
  string *psVar14;
  uint uVar15;
  ostream *poVar16;
  ostream *extraout_ECX;
  void *__buf;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int extraout_ECX_02;
  ostream *extraout_ECX_03;
  int iVar17;
  size_t sVar18;
  AILandingZone **__dest;
  AIStrategicObject **__dest_00;
  uint uVar19;
  ulong uVar20;
  char *pcVar21;
  AILandingZone *pAVar22;
  AILandingZone *pAVar23;
  undefined **__fd;
  ostream *poVar25;
  undefined8 uVar24;
  void *__buf_00;
  void *pvVar26;
  int local_5c8;
  AIStrategicObject **local_5c4;
  AILandingZone **local_5c0;
  AIStrategicObject **local_5ac;
  AIStrategicObject **local_5a8;
  AIStrategicObject **local_5a4;
  AILandingZone **local_59c;
  AILandingZone **local_598;
  AILandingZone **local_594;
  int local_58c [4];
  undefined *local_57c;
  undefined4 local_578 [20];
  int local_528;
  undefined *local_524;
  ios_base local_520 [132];
  undefined *local_49c;
  undefined4 local_498 [20];
  int local_448;
  undefined *local_444;
  ios_base local_440 [132];
  undefined *local_3bc;
  undefined4 local_3b8 [20];
  int local_368;
  undefined *local_364;
  ios_base local_360 [132];
  undefined *local_2dc;
  undefined4 local_2d8 [20];
  int local_288;
  undefined *local_284;
  ios_base local_280 [132];
  undefined *local_1fc;
  undefined4 local_1f8 [20];
  int local_1a8;
  undefined *local_1a4;
  ios_base local_1a0 [132];
  undefined *local_11c;
  undefined4 local_118 [20];
  int local_c8;
  undefined *local_c4;
  ios_base local_c0 [132];
  File local_3c [16];
  int local_2c [7];
  
  this_00 = (AIStrategicObjectManager *)AIStrategicObjectManager::getInstance();
  poVar11 = IAISettings::instance;
  psVar4 = (string *)(**(code **)(*game + 0x7c))(game);
  std::string::string((string *)local_2c,psVar4);
  strlen("AI/StrategicAreas.con");
  std::string::append((char *)local_2c,0x86a689c);
  poVar5 = (ostream *)(**(code **)(*(int *)poVar11 + 0x58))(poVar11);
  ref2::io::File::File(local_3c);
  iVar6 = ref2::io::File::open(local_3c,(char *)local_2c,0,2,0);
  if ((char)iVar6 == '\0') {
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar12 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar7 = 0;
  }
  else {
    std::ios_base::ios_base(local_c0);
    local_c4 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_11c,(streambuf *)(std::ostringstream::VTT + 4));
    local_11c = &DAT_0871267c;
    local_c4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_118,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_c4);
    std::ios_base::ios_base(local_1a0);
    local_1a4 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_1fc,(streambuf *)(std::ostringstream::VTT + 4));
    local_1fc = &DAT_0871267c;
    local_1a4 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_1f8,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_1a4);
    std::ios_base::ios_base(local_280);
    local_284 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_2dc,(streambuf *)(std::ostringstream::VTT + 4));
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_2d8,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_284);
    std::ios_base::ios_base(local_360);
    local_364 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_3bc,(streambuf *)(std::ostringstream::VTT + 4));
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_3b8,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_364);
    std::ios_base::ios_base(local_440);
    local_444 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_49c,(streambuf *)(std::ostringstream::VTT + 4));
    local_49c = &DAT_0871267c;
    poVar16 = (ostream *)0x10;
    local_444 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_498);
    std::ios::init((EVP_PKEY_CTX *)&local_444);
    std::ios_base::ios_base(local_520);
    local_524 = (undefined *)0x8712490;
    std::ostream::ostream((ostream *)&local_57c,(streambuf *)(std::ostringstream::VTT + 4));
    local_57c = &DAT_0871267c;
    local_524 = &DAT_08712690;
    std::stringbuf::stringbuf((stringbuf *)local_578,0x10);
    std::ios::init((EVP_PKEY_CTX *)&local_524);
    if (0 < (int)poVar5) {
      std::operator<<((ostream *)&local_3bc,"rem *** Create vehicle groups ***\n\n");
      poVar8 = extraout_ECX;
      iVar6 = 0;
      if (0 < (int)poVar5) {
        do {
          pcVar21 = "\n";
          iVar10 = iVar6 + 1;
          poVar16 = poVar11;
          psVar4 = (string *)(**(code **)(*(int *)poVar11 + 100))(poVar11,iVar6);
          poVar8 = std::operator<<((ostream *)&local_3bc,"aiSettings.createVehicleGroup ");
          poVar8 = std::operator<<(poVar8,psVar4);
          std::operator<<(poVar8,pcVar21);
          poVar8 = extraout_ECX_03;
          iVar6 = iVar10;
        } while (iVar10 < (int)poVar5);
      }
      poVar25 = poVar8;
      std::operator<<((ostream *)&local_3bc,"\n");
      uVar24 = CONCAT44(poVar25,"rem * add vehicles to the groups *\n\n");
      std::operator<<((ostream *)&local_49c,"rem * add vehicles to the groups *\n\n");
      for (uVar20 = 0; iVar6 = (**(code **)(*(int *)poVar11 + 0x4c))(poVar11,uVar24,poVar8),
          (int)uVar20 < iVar6; uVar20 = uVar20 + 1) {
        poVar8 = std::operator<<((ostream *)&local_49c,"aiSettings.addVehicleToVehicleGroup ");
        if (((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar8 + *(int *)(*(int *)poVar8 + -0xc) + 0xc) & 8) == 0)) {
          poVar25 = poVar16;
          poVar9 = (ostream *)std::ostream::operator<<(poVar8,uVar20);
          poVar8 = poVar16;
        }
        else {
          poVar25 = poVar5;
          poVar9 = (ostream *)std::ostream::operator<<(poVar8,uVar20);
          poVar8 = poVar5;
        }
        poVar5 = std::operator<<(poVar9," ");
        iVar6 = *(int *)poVar11;
        uVar7 = (**(code **)(iVar6 + 0x5c))(poVar11,uVar20);
        poVar16 = poVar11;
        psVar4 = (string *)(**(code **)(iVar6 + 100))(poVar11,uVar7);
        poVar9 = std::operator<<(poVar5,psVar4);
        uVar24 = CONCAT44(poVar25,"\n");
        std::operator<<(poVar9,"\n");
      }
      std::operator<<((ostream *)&local_49c,"\n\n");
      std::operator<<((ostream *)&local_57c,"rem *** Create categories ***\n\n");
      for (iVar6 = 0; iVar10 = AIStrategicObjectManager::getNumberOfCategories(this_00),
          iVar6 < iVar10; iVar6 = iVar6 + 1) {
        pcVar21 = "\n";
        psVar4 = (string *)AIStrategicObjectManager::getCategoryName(this_00,iVar6);
        poVar11 = std::operator<<((ostream *)&local_57c,"aiStrategicArea.createNewCategory ");
        poVar11 = std::operator<<(poVar11,psVar4);
        std::operator<<(poVar11,pcVar21);
      }
      std::operator<<((ostream *)&local_57c,"\n");
    }
    std::operator<<((ostream *)&local_11c,"rem *** Create strategic areas ***\n");
    piVar12 = (int *)AIStrategicObjectManager::getStrategicAreas(this_00);
    local_5c8 = *(int *)(*piVar12 + 8);
    while (piVar12 = (int *)AIStrategicObjectManager::getStrategicAreas(this_00),
          local_5c8 != *piVar12) {
      psVar4 = (string *)local_58c;
      std::string::string(psVar4,(string *)(local_5c8 + 0x10));
      std::operator<<((ostream *)&local_11c,"aiStrategicArea.create ");
      pcVar21 = " ";
      poVar11 = std::operator<<((ostream *)&local_11c,psVar4);
      std::operator<<(poVar11,pcVar21);
      poVar11 = ref2::operator<<((ostream *)&local_11c,
                                 (BaseVector2 *)(*(int *)(local_5c8 + 0x14) + 0x10c));
      std::operator<<(poVar11," ");
      pBVar13 = (BaseVector2 *)
                (**(code **)(**(int **)(local_5c8 + 0x14) + 0xc))(*(int **)(local_5c8 + 0x14));
      poVar11 = ref2::operator<<((ostream *)&local_11c,pBVar13);
      std::operator<<(poVar11," ");
      std::ostream::operator<<
                ((ostream *)&local_11c,(double)*(float *)(*(int *)(local_5c8 + 0x14) + 0x94));
      iVar6 = AIStrategicObjectManager::getNumberOfCategories(this_00);
      if (iVar6 < 1) {
        poVar11 = (ostream *)&local_11c;
      }
      else {
        psVar14 = (string *)
                  AIStrategicObjectManager::getCategoryName
                            (this_00,*(int *)(*(int *)(local_5c8 + 0x14) + 0xf8));
        poVar11 = std::operator<<((ostream *)&local_11c," ");
        poVar11 = std::operator<<(poVar11,psVar14);
      }
      std::operator<<(poVar11,"\n\n");
      pcVar21 = "\n";
      iVar17 = 0;
      poVar11 = std::operator<<((ostream *)&local_1fc,"aiStrategicArea.setActive ");
      poVar11 = std::operator<<(poVar11,psVar4);
      std::operator<<(poVar11,pcVar21);
      poVar11 = IAISettings::instance;
      iVar6 = (**(code **)(*(int *)IAISettings::instance + 0x58))(IAISettings::instance);
      iVar10 = AIStrategicObject::getAllowedVehicleGroups(*(AIStrategicObject **)(local_5c8 + 0x14))
      ;
      if ((iVar10 != -1) && (0 < iVar6)) {
        do {
          if ((iVar10 >> ((byte)iVar17 & 0x1f) & 1U) != 0) {
            pcVar21 = "\n";
            psVar4 = (string *)(**(code **)(*(int *)poVar11 + 100))(poVar11,iVar17);
            poVar5 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.addAllowedVehicleGroup "
                                    );
            poVar5 = std::operator<<(poVar5,psVar4);
            std::operator<<(poVar5,pcVar21);
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar6);
      }
      iVar6 = AIStrategicObject::getExpelledVehicleTypes(*(AIStrategicObject **)(local_5c8 + 0x14));
      iVar10 = (**(code **)(*(int *)poVar11 + 0x4c))(poVar11);
      if ((iVar6 != 0) && (iVar17 = 0, 0 < iVar10)) {
        do {
          if ((iVar6 >> ((byte)iVar17 & 0x1f) & 1U) != 0) {
            pcVar21 = "\n";
            psVar4 = (string *)(**(code **)(*(int *)poVar11 + 0x50))(poVar11,iVar17);
            poVar5 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.addExpelledUnit ");
            poVar5 = std::operator<<(poVar5,psVar4);
            std::operator<<(poVar5,pcVar21);
          }
          iVar17 = iVar17 + 1;
        } while (iVar17 < iVar10);
      }
      iVar10 = 0;
      iVar6 = (**(code **)(*(int *)poVar11 + 0x4c))(poVar11);
      if (0 < iVar6) {
        do {
          cVar3 = AIStrategicArea::isLandingZoneUser(*(AIStrategicArea **)(local_5c8 + 0x14),iVar10)
          ;
          if (cVar3 != '\0') {
            pcVar21 = "\n";
            psVar4 = (string *)(**(code **)(*(int *)poVar11 + 0x50))(poVar11,iVar10);
            poVar5 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.addLandingZoneUnit ");
            poVar5 = std::operator<<(poVar5,psVar4);
            std::operator<<(poVar5,pcVar21);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar6);
      }
      __dest = (AILandingZone **)0x0;
      piVar12 = (int *)AIStrategicArea::getLandingZones(*(AIStrategicArea **)(local_5c8 + 0x14));
      iVar10 = piVar12[1] - *piVar12 >> 2;
      local_59c = (AILandingZone **)0x0;
      local_598 = (AILandingZone **)0x0;
      local_594 = (AILandingZone **)0x0;
      if (iVar10 != 0) {
        __dest = (AILandingZone **)std::__default_alloc_template<true,0>::allocate(iVar10 * 4);
      }
      local_594 = __dest + iVar10;
      sVar18 = piVar12[1] - *piVar12;
      ppAVar1 = (AILandingZone **)(sVar18 + (int)__dest);
      local_59c = __dest;
      local_598 = __dest;
      memmove(__dest,(void *)*piVar12,sVar18);
      local_5c0 = local_59c;
      local_598 = ppAVar1;
      if (local_59c != ppAVar1) {
        do {
          this = *local_5c0;
          if (this != (AILandingZone *)0x0) {
            pAVar23 = this + 0x14;
            pAVar22 = pAVar23;
            poVar11 = std::operator<<((ostream *)&local_2dc,"AILandingZone.createLandingZone ");
            poVar11 = std::operator<<(poVar11,(string *)pAVar22);
            poVar11 = std::operator<<(poVar11," ");
            pBVar13 = (BaseVector2 *)AILandingZone::getMinCorner(this);
            poVar11 = ref2::operator<<(poVar11,pBVar13);
            poVar11 = std::operator<<(poVar11," ");
            pBVar13 = (BaseVector2 *)AILandingZone::getMaxCorner(this);
            poVar11 = ref2::operator<<(poVar11,pBVar13);
            poVar11 = std::operator<<(poVar11," ");
            uVar7 = AILandingZone::getBeachDirection(this);
            poVar11 = (ostream *)ai::operator<<(poVar11,uVar7);
            std::operator<<(poVar11,"\n\n");
            poVar11 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.attachLandingZone ");
            poVar11 = std::operator<<(poVar11,(string *)pAVar23);
            std::operator<<(poVar11,"\n");
          }
          local_5c0 = local_5c0 + 1;
        } while (local_5c0 != local_598);
      }
      if (((int)local_598 - (int)local_59c >> 2 != 0) && (iVar6 < 1)) {
        pcVar21 = "\n";
        poVar11 = std::operator<<((ostream *)&local_1fc,
                                  "AIStrategicArea.addLandingZoneUnit LandingCraft");
        std::operator<<(poVar11,pcVar21);
      }
      __dest_00 = (AIStrategicObject **)0x0;
      iVar6 = *(int *)(local_5c8 + 0x14);
      local_5a4 = (AIStrategicObject **)0x0;
      iVar10 = *(int *)(iVar6 + 0x11c) - *(int *)(iVar6 + 0x118) >> 2;
      local_5ac = (AIStrategicObject **)0x0;
      local_5a8 = (AIStrategicObject **)0x0;
      if (iVar10 != 0) {
        __dest_00 = (AIStrategicObject **)
                    std::__default_alloc_template<true,0>::allocate(iVar10 * 4);
      }
      local_5a4 = __dest_00 + iVar10;
      pvVar26 = *(void **)(iVar6 + 0x118);
      sVar18 = *(int *)(iVar6 + 0x11c) - (int)pvVar26;
      uVar24 = CONCAT44(sVar18,pvVar26);
      ppAVar2 = (AIStrategicObject **)(sVar18 + (int)__dest_00);
      local_5ac = __dest_00;
      local_5a8 = __dest_00;
      memmove(__dest_00,pvVar26,sVar18);
      local_5c4 = local_5ac;
      iVar6 = extraout_ECX_00;
      local_5a8 = ppAVar2;
      if (local_5ac != ppAVar2) {
        do {
          psVar4 = (string *)(*local_5c4 + 0x130);
          iVar10 = iVar6;
          poVar11 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.addNeighbour ");
          poVar11 = std::operator<<(poVar11,psVar4);
          uVar24 = CONCAT44(iVar10,"\n");
          iVar10 = iVar6;
          std::operator<<(poVar11,"\n");
          local_5c4 = local_5c4 + 1;
          iVar6 = extraout_ECX_02;
        } while (local_5c4 != local_5a8);
      }
      poVar11 = (ostream *)0x1;
      iVar6 = (**(code **)(**(int **)(local_5c8 + 0x14) + 0x3c))
                        (*(int **)(local_5c8 + 0x14),uVar24,iVar10);
      do {
        if ((iVar6 >> ((byte)poVar11 & 0x1f) & 1U) != 0) {
          pcVar21 = "\n";
          poVar5 = poVar11;
          poVar16 = std::operator<<((ostream *)&local_1fc,"aiStrategicArea.addObjectTypeFlag ");
          poVar5 = (ostream *)ai::operator<<(poVar16,poVar5);
          std::operator<<(poVar5,pcVar21);
        }
        poVar11 = poVar11 + 1;
      } while (poVar11 < (ostream *)0x15);
      for (uVar19 = 0;
          uVar15 = (**(code **)(*IAIPathfinding::instance + 8))(IAIPathfinding::instance),
          uVar19 < uVar15; uVar19 = uVar19 + 1) {
        cVar3 = (**(code **)(*IAIPathfinding::instance + 0x14))
                          (IAIPathfinding::instance,uVar19,poVar11,poVar11);
        if (cVar3 != '\0') {
          pBVar13 = (BaseVector2 *)
                    (**(code **)(**(int **)(local_5c8 + 0x14) + 0x14))
                              (*(int **)(local_5c8 + 0x14),uVar19,1,extraout_ECX_01);
          psVar4 = (string *)
                   (**(code **)(*IAIPathfinding::instance + 0x1c))(IAIPathfinding::instance,uVar19);
          poVar11 = std::operator<<((ostream *)&local_1fc,"AIStrategicArea.setOrderPosition ");
          poVar11 = std::operator<<(poVar11,psVar4);
          poVar11 = std::operator<<(poVar11," ");
          poVar5 = ref2::operator<<(poVar11,pBVar13);
          std::operator<<(poVar5,"\n");
        }
      }
      poVar11 = std::operator<<((ostream *)&local_1fc,"aiStrategicArea.setSide ");
      uVar20 = AIStrategicObject::getSide(*(AIStrategicObject **)(local_5c8 + 0x14));
      if (((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 0x40) == 0) &&
         ((*(uint *)(poVar11 + *(int *)(*(int *)poVar11 + -0xc) + 0xc) & 8) == 0)) {
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar20);
      }
      else {
        poVar11 = (ostream *)std::ostream::operator<<(poVar11,uVar20);
      }
      std::operator<<(poVar11,"\n");
      if ((float)_DAT_086851e8 <
          ABS(*(float *)(*(int *)(local_5c8 + 0x14) + 0x184) -
              *(float *)(*(int *)(local_5c8 + 0x14) + 0x94))) {
        poVar11 = std::operator<<((ostream *)&local_1fc,"aiStrategicArea.vehicleSearchRadius ");
        poVar11 = (ostream *)
                  std::ostream::operator<<
                            (poVar11,(double)*(float *)(*(int *)(local_5c8 + 0x14) + 0x184));
        std::operator<<(poVar11,"\n");
      }
      if (*(char *)(*(int *)(local_5c8 + 0x14) + 0x160) == '\0') {
        std::operator<<((ostream *)&local_1fc,"aiStrategicArea.setTakeable 1 0\n");
      }
      if (*(char *)(*(int *)(local_5c8 + 0x14) + 0x161) == '\0') {
        std::operator<<((ostream *)&local_1fc,"aiStrategicArea.setTakeable 2 0\n");
      }
      std::operator<<((ostream *)&local_1fc,"\n");
      std::__simple_alloc<dice::bf::ai::AIStrategicObject*,std::__default_alloc_template<true,0>>::
      deallocate(local_5ac,(int)local_5a4 - (int)local_5ac >> 2);
      std::__simple_alloc<dice::bf::ai::AILandingZone*,std::__default_alloc_template<true,0>>::
      deallocate(local_59c,(int)local_594 - (int)local_59c >> 2);
      LOCK();
      piVar12 = (int *)(local_58c[0] + -4);
      iVar6 = *piVar12;
      *piVar12 = *piVar12 + -1;
      UNLOCK();
      if (iVar6 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_58c[0] + -0xc));
      }
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_5c8);
    }
    pvVar26 = __buf;
    __buf_00 = __buf;
    ref2::io::File::write(local_3c,(int)&local_3bc,__buf,(size_t)__buf);
    ref2::io::File::write(local_3c,(int)&local_49c,__buf_00,(size_t)pvVar26);
    ref2::io::File::write(local_3c,(int)&local_57c,__buf_00,(size_t)pvVar26);
    ref2::io::File::write(local_3c,(int)&local_11c,__buf_00,(size_t)pvVar26);
    ref2::io::File::write(local_3c,(int)&local_2dc,__buf_00,(size_t)pvVar26);
    __fd = &local_1fc;
    ref2::io::File::write(local_3c,(int)__fd,__buf_00,(size_t)pvVar26);
    ref2::io::File::close(local_3c,(int)__fd);
    local_57c = &DAT_0871267c;
    local_524 = &DAT_08712690;
    local_578[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_528 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_578);
    std::ostream::~ostream((ostream *)&local_57c);
    std::ios::~ios((ios *)&local_524);
    local_49c = &DAT_0871267c;
    local_444 = &DAT_08712690;
    local_498[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_448 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_498);
    std::ostream::~ostream((ostream *)&local_49c);
    std::ios::~ios((ios *)&local_444);
    local_3bc = &DAT_0871267c;
    local_364 = &DAT_08712690;
    local_3b8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_368 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_3b8);
    std::ostream::~ostream((ostream *)&local_3bc);
    std::ios::~ios((ios *)&local_364);
    local_2dc = &DAT_0871267c;
    local_284 = &DAT_08712690;
    local_2d8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_288 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_2d8);
    std::ostream::~ostream((ostream *)&local_2dc);
    std::ios::~ios((ios *)&local_284);
    local_1fc = &DAT_0871267c;
    local_1a4 = &DAT_08712690;
    local_1f8[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_1a8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_1f8);
    std::ostream::~ostream((ostream *)&local_1fc);
    std::ios::~ios((ios *)&local_1a4);
    local_11c = &DAT_0871267c;
    local_c4 = &DAT_08712690;
    local_118[0] = 0x8712610;
    std::string::_Rep::_M_dispose((allocator *)(local_c8 + -0xc));
    std::streambuf::~streambuf((streambuf *)local_118);
    std::ostream::~ostream((ostream *)&local_11c);
    std::ios::~ios((ios *)&local_c4);
    ref2::io::File::~File(local_3c);
    LOCK();
    piVar12 = (int *)(local_2c[0] + -4);
    iVar6 = *piVar12;
    *piVar12 = *piVar12 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    uVar7 = 1;
  }
  return uVar7;
}

