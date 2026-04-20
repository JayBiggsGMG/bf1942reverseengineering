// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08369120


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  ClassManager *this;
  string *this_00;
  undefined1 *local_e8;
  undefined1 *local_e4;
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined1 *local_c0;
  undefined1 *local_bc;
  undefined1 *local_b8;
  undefined1 *local_b4;
  undefined1 *local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  undefined1 *local_a4;
  undefined1 *local_a0;
  undefined1 *local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 *local_88;
  undefined1 *local_84;
  undefined1 *local_80;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  undefined1 *local_5c;
  undefined1 *local_58;
  undefined1 *local_54;
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 *local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  void *local_3c [4];
  void *local_2c [7];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      this = operator_new(0x3c);
      dice::ref2::ClassManager::ClassManager(this);
      dice::ref2::classManager = this;
      dice::ref2::Profiler::Profiler((Profiler *)dice::ref2::consoleProfiler,false);
      dice::ref2::(anonymous_namespace)::coreList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::(anonymous_namespace)::coreList =
           dice::ref2::(anonymous_namespace)::coreList;
      *(void **)((int)dice::ref2::(anonymous_namespace)::coreList + 4) =
           dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::(anonymous_namespace)::DebugfullAccessSetConsoleClassDefaults,"Debug",
                 2);
      dice::ref2::(anonymous_namespace)::consoleObject339._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject339._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject339._12_4_ = s_turnOnAllDebug_086991d0;
      dice::ref2::(anonymous_namespace)::consoleObject339._0_4_ = &PTR__ConsoleClass339_086f0dc8;
      dice::ref2::(anonymous_namespace)::consoleObject339[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject339._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject339._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject339._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject339._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject339[0xa0] = 0;
      local_40 = dice::ref2::(anonymous_namespace)::consoleObject339;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::(anonymous_namespace)::coreList,
                 (string *)local_3c,&local_40);
      dice::ref2::(anonymous_namespace)::consoleObject339._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject339._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject340._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject340._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject340._12_4_ = s_turnOffAllDebug_086991c0;
      dice::ref2::(anonymous_namespace)::consoleObject340._0_4_ = &PTR__ConsoleClass340_086f0d48;
      dice::ref2::(anonymous_namespace)::consoleObject340[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject340._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject340._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject340._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject340._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject340[0xa0] = 0;
      local_44 = dice::ref2::(anonymous_namespace)::consoleObject340;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::(anonymous_namespace)::consoleObject340._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject340._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject341._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject341._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject341._12_4_ = s_turnOnDebug_086991b4;
      dice::ref2::(anonymous_namespace)::consoleObject341._0_4_ = &PTR__ConsoleClass341_086f0cc8;
      dice::ref2::(anonymous_namespace)::consoleObject341[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject341._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject341._20_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject341._24_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject341._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject341[0xa0] = 0;
      local_48 = dice::ref2::(anonymous_namespace)::consoleObject341;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::(anonymous_namespace)::consoleObject341._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject341._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject341._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject341._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject342._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject342._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject342._12_4_ = s_turnOffDebug_086991a7;
      dice::ref2::(anonymous_namespace)::consoleObject342._0_4_ = &PTR__ConsoleClass342_086f0c48;
      dice::ref2::(anonymous_namespace)::consoleObject342[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject342._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject342._20_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject342._24_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject342._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject342[0xa0] = 0;
      local_4c = dice::ref2::(anonymous_namespace)::consoleObject342;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_4c);
      dice::ref2::(anonymous_namespace)::consoleObject342._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject342._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject342._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject342._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject343._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject343._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject343._12_4_ = s_outputLoadStats_08699197;
      dice::ref2::(anonymous_namespace)::consoleObject343._0_4_ = &PTR__ConsoleClass343_086f0bc8;
      dice::ref2::(anonymous_namespace)::consoleObject343[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject343._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject343._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject343._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject343._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject343[0xa0] = 0;
      local_50 = dice::ref2::(anonymous_namespace)::consoleObject343;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::(anonymous_namespace)::consoleObject343._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject343._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject344._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject344._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject344._12_4_ = s_resetLoadStats_08699188;
      dice::ref2::(anonymous_namespace)::consoleObject344._0_4_ = &PTR__ConsoleClass344_086f0b48;
      dice::ref2::(anonymous_namespace)::consoleObject344[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject344._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject344._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject344._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject344._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject344[0xa0] = 0;
      local_54 = dice::ref2::(anonymous_namespace)::consoleObject344;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_54);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::(anonymous_namespace)::MemoryfullAccessSetConsoleClassDefaults,
                 "Memory",2);
      dice::ref2::(anonymous_namespace)::consoleObject347._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject347._12_4_ = (int)"/proc/cpuinfo" + 9;
      dice::ref2::(anonymous_namespace)::consoleObject347._0_4_ = &PTR__ConsoleClass347_086f0ac8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject347._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject347._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject347[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject347._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject347._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject347._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject347._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject347[0xa0] = 0;
      local_58 = dice::ref2::(anonymous_namespace)::consoleObject347;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_58);
      dice::ref2::(anonymous_namespace)::consoleObject348._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject348._12_4_ = s_listAllocations_08699178;
      dice::ref2::(anonymous_namespace)::consoleObject348._0_4_ = &PTR__ConsoleClass348_086f0a48;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject348._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject348._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject348[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject348._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject348._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject348._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject348._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject348[0xa0] = 0;
      local_5c = dice::ref2::(anonymous_namespace)::consoleObject348;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::(anonymous_namespace)::consoleObject348._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject348._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject349._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject349._12_4_ = s_listDiffAllocations_08699164;
      dice::ref2::(anonymous_namespace)::consoleObject349._0_4_ = &PTR__ConsoleClass349_086f09c8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject349._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject349._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject349[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject349._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject349._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject349._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject349._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject349[0xa0] = 0;
      local_60 = dice::ref2::(anonymous_namespace)::consoleObject349;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::(anonymous_namespace)::consoleObject349._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject349._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject350._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject350._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject350._12_4_ = s_resetDiffAllocations_0869914f;
      dice::ref2::(anonymous_namespace)::consoleObject350._0_4_ = &PTR__ConsoleClass350_086f0948;
      dice::ref2::(anonymous_namespace)::consoleObject350[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject350._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject350._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject350._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject350._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject350[0xa0] = 0;
      local_64 = dice::ref2::(anonymous_namespace)::consoleObject350;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_64);
      dice::ref2::(anonymous_namespace)::consoleObject351._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject351._12_4_ = s_systemMemoryReport_0869913c;
      dice::ref2::(anonymous_namespace)::consoleObject351._0_4_ = &PTR__ConsoleClass351_086f08c8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject351._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject351._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject351[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject351._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject351._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject351._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject351._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject351[0xa0] = 0;
      local_68 = dice::ref2::(anonymous_namespace)::consoleObject351;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_68);
      dice::ref2::(anonymous_namespace)::consoleObject352._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject352._12_4_ = s_systemMemoryReportById_08699125
      ;
      dice::ref2::(anonymous_namespace)::consoleObject352._0_4_ = &PTR__ConsoleClass352_086f0848;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject352._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject352._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject352[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject352._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject352._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject352._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject352._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject352[0xa0] = 0;
      local_6c = dice::ref2::(anonymous_namespace)::consoleObject352;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_6c);
      dice::ref2::(anonymous_namespace)::consoleObject352._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject352._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject354._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject354._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject354._12_4_ = s_traceAllocations_08699114;
      dice::ref2::(anonymous_namespace)::consoleObject354._0_4_ = &PTR__ConsoleClass354_086f07c8;
      dice::ref2::(anonymous_namespace)::consoleObject354[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject354._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject354._20_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject354._24_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject354._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject354[0xa0] = 0;
      local_70 = dice::ref2::(anonymous_namespace)::consoleObject354;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_70);
      dice::ref2::(anonymous_namespace)::consoleObject354._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject354._84_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject354._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject354._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject356._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject356._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject356._12_4_ = s_startTrace_08699109;
      dice::ref2::(anonymous_namespace)::consoleObject356._0_4_ = &PTR__ConsoleClass356_086f0748;
      dice::ref2::(anonymous_namespace)::consoleObject356[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject356._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject356._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject356._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject356._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject356[0xa0] = 0;
      local_74 = dice::ref2::(anonymous_namespace)::consoleObject356;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_74);
      dice::ref2::(anonymous_namespace)::consoleObject356._80_4_ = (int)"ref2::uint" + 6;
      std::string::string((string *)local_3c,"uint",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject356._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject357._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject357._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject357._12_4_ = s_stopTrace_086990ff;
      dice::ref2::(anonymous_namespace)::consoleObject357._0_4_ = &PTR__ConsoleClass357_086f06c8;
      dice::ref2::(anonymous_namespace)::consoleObject357[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject357._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject357._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject357._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject357._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject357[0xa0] = 0;
      local_78 = dice::ref2::(anonymous_namespace)::consoleObject357;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_78);
      dice::ref2::(anonymous_namespace)::consoleObject357._80_4_ = (int)"ref2::uint" + 6;
      std::string::string((string *)local_3c,"uint",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject357._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject360._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject360._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject360._12_4_ =
           s_newEnableBounderyChecking_086990e5;
      dice::ref2::(anonymous_namespace)::consoleObject360._0_4_ = &PTR__ConsoleClass360_086f0648;
      dice::ref2::(anonymous_namespace)::consoleObject360[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject360._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject360._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject360._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject360._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject360[0xa0] = 0;
      local_7c = dice::ref2::(anonymous_namespace)::consoleObject360;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_7c);
      dice::ref2::(anonymous_namespace)::consoleObject360._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject360._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject361._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject361._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject361._12_4_ =
           s_diceNewEnableBounderyChecking_086990c7;
      dice::ref2::(anonymous_namespace)::consoleObject361._0_4_ = &PTR__ConsoleClass361_086f05c8;
      dice::ref2::(anonymous_namespace)::consoleObject361[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject361._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject361._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject361._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject361._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject361[0xa0] = 0;
      local_80 = dice::ref2::(anonymous_namespace)::consoleObject361;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_80);
      dice::ref2::(anonymous_namespace)::consoleObject361._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject361._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::(anonymous_namespace)::ProfilerendUserAccessSetConsoleClassDefaults,
                 "Profiler",1);
      dice::ref2::(anonymous_namespace)::consoleObject365._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject365._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject365._12_4_ = s_enable_0867df7e;
      dice::ref2::(anonymous_namespace)::consoleObject365._0_4_ = &PTR__ConsoleClass365_086f0548;
      dice::ref2::(anonymous_namespace)::consoleObject365[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject365._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject365._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject365._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject365._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject365[0xa0] = 0;
      local_84 = dice::ref2::(anonymous_namespace)::consoleObject365;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_84);
      dice::ref2::(anonymous_namespace)::consoleObject365._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject365._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject366._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject366._12_4_ = s_report_08698f91;
      dice::ref2::(anonymous_namespace)::consoleObject366._0_4_ = &PTR__ConsoleClass366_086f04c8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject366._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject366._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject366[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject366._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject366._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject366._24_4_ = 3;
      dice::ref2::(anonymous_namespace)::consoleObject366._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject366[0xa0] = 0;
      local_88 = dice::ref2::(anonymous_namespace)::consoleObject366;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_88);
      dice::ref2::(anonymous_namespace)::consoleObject366._80_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject366._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject366._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject366._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject366._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject366._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject367._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject367._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject367._12_4_ = s_reportFile_086990bc;
      dice::ref2::(anonymous_namespace)::consoleObject367._0_4_ = &PTR__ConsoleClass367_086f0448;
      dice::ref2::(anonymous_namespace)::consoleObject367[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject367._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject367._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject367._24_4_ = 3;
      dice::ref2::(anonymous_namespace)::consoleObject367._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject367[0xa0] = 0;
      local_8c = dice::ref2::(anonymous_namespace)::consoleObject367;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_8c);
      dice::ref2::(anonymous_namespace)::consoleObject367._80_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject367._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject367._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject367._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject367._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject367._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject368._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject368._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject368._12_4_ = s_reportFile_086990bc;
      dice::ref2::(anonymous_namespace)::consoleObject368._0_4_ = &PTR__ConsoleClass368_086f03c8;
      dice::ref2::(anonymous_namespace)::consoleObject368[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject368._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject368._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject368._24_4_ = 4;
      dice::ref2::(anonymous_namespace)::consoleObject368._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject368[0xa0] = 0;
      local_90 = dice::ref2::(anonymous_namespace)::consoleObject368;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_90);
      dice::ref2::(anonymous_namespace)::consoleObject368._80_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject368._84_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject368._88_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject368._92_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject368._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject368._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject368._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject368._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject369._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject369._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject369._12_4_ =
           (int)"Connection to master reset" + 0x15;
      dice::ref2::(anonymous_namespace)::consoleObject369._0_4_ = &PTR__ConsoleClass369_086f0348;
      dice::ref2::(anonymous_namespace)::consoleObject369[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject369._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject369._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject369._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject369._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject369[0xa0] = 0;
      local_94 = dice::ref2::(anonymous_namespace)::consoleObject369;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_94);
      dice::ref2::(anonymous_namespace)::consoleObject371._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject371._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject371._12_4_ = s_enableVTune_086990b0;
      dice::ref2::(anonymous_namespace)::consoleObject371._0_4_ = &PTR__ConsoleClass371_086f02c8;
      dice::ref2::(anonymous_namespace)::consoleObject371[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject371._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject371._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject371._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject371._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject371[0xa0] = 0;
      local_98 = dice::ref2::(anonymous_namespace)::consoleObject371;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_98);
      dice::ref2::(anonymous_namespace)::consoleObject371._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject371._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject373._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject373._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject373._12_4_ = s_enableAllTimers_086990a0;
      dice::ref2::(anonymous_namespace)::consoleObject373._0_4_ = &PTR__ConsoleClass373_086f0248;
      dice::ref2::(anonymous_namespace)::consoleObject373[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject373._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject373._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject373._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject373._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject373[0xa0] = 0;
      local_9c = dice::ref2::(anonymous_namespace)::consoleObject373;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_9c);
      dice::ref2::(anonymous_namespace)::consoleObject374._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject374._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject374._12_4_ = s_disableAllTimers_0869908f;
      dice::ref2::(anonymous_namespace)::consoleObject374._0_4_ = &PTR__ConsoleClass374_086f01c8;
      dice::ref2::(anonymous_namespace)::consoleObject374[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject374._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject374._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject374._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject374._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject374[0xa0] = 0;
      local_a0 = dice::ref2::(anonymous_namespace)::consoleObject374;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_a0);
      dice::ref2::(anonymous_namespace)::consoleObject376._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject376._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject376._12_4_ = s_enableTimer_08699083;
      dice::ref2::(anonymous_namespace)::consoleObject376._0_4_ = &PTR__ConsoleClass376_086f0148;
      dice::ref2::(anonymous_namespace)::consoleObject376[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject376._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject376._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject376._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject376._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject376[0xa0] = 0;
      local_a4 = dice::ref2::(anonymous_namespace)::consoleObject376;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_a4);
      dice::ref2::(anonymous_namespace)::consoleObject376._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject376._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject377._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject377._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject377._12_4_ = s_disableTimer_08699076;
      dice::ref2::(anonymous_namespace)::consoleObject377._0_4_ = &PTR__ConsoleClass377_086f00c8;
      dice::ref2::(anonymous_namespace)::consoleObject377[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject377._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject377._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject377._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject377._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject377[0xa0] = 0;
      local_a8 = dice::ref2::(anonymous_namespace)::consoleObject377;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_a8);
      dice::ref2::(anonymous_namespace)::consoleObject377._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject377._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject379._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject379._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject379._12_4_ = s_enableVTuneForTimer_08699062;
      dice::ref2::(anonymous_namespace)::consoleObject379._0_4_ = &PTR__ConsoleClass379_086f0048;
      dice::ref2::(anonymous_namespace)::consoleObject379[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject379._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject379._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject379._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject379._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject379[0xa0] = 0;
      local_ac = dice::ref2::(anonymous_namespace)::consoleObject379;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_ac);
      dice::ref2::(anonymous_namespace)::consoleObject379._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject379._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject380._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject380._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject380._12_4_ = s_disableVTuneForTimer_0869904d;
      dice::ref2::(anonymous_namespace)::consoleObject380._0_4_ = &PTR__ConsoleClass380_086effc8;
      dice::ref2::(anonymous_namespace)::consoleObject380[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject380._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject380._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject380._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject380._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject380[0xa0] = 0;
      local_b0 = dice::ref2::(anonymous_namespace)::consoleObject380;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_b0);
      dice::ref2::(anonymous_namespace)::consoleObject380._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject380._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject382._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject382._12_4_ = s_enableGraphForTimer_08699039;
      dice::ref2::(anonymous_namespace)::consoleObject382._0_4_ = &PTR__ConsoleClass382_086eff48;
      dice::ref2::(anonymous_namespace)::consoleObject382[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject382._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject382._20_4_ = 5;
      dice::ref2::(anonymous_namespace)::consoleObject382._24_4_ = 5;
      dice::ref2::(anonymous_namespace)::consoleObject382._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject382[0xa0] = 0;
      local_b4 = dice::ref2::(anonymous_namespace)::consoleObject382;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_b4);
      dice::ref2::(anonymous_namespace)::consoleObject382._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::(anonymous_namespace)::consoleObject382._84_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject382._88_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject382._92_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject382._96_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject382._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject383._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject383._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject383._12_4_ = s_disableGraphForTimer_08699024;
      dice::ref2::(anonymous_namespace)::consoleObject383._0_4_ = &PTR__ConsoleClass383_086efec8;
      dice::ref2::(anonymous_namespace)::consoleObject383[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject383._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject383._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject383._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject383._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject383[0xa0] = 0;
      local_b8 = dice::ref2::(anonymous_namespace)::consoleObject383;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_b8);
      dice::ref2::(anonymous_namespace)::consoleObject383._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject383._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject385._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject385._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject385._12_4_ = s_enableTimerFromName_08699010;
      dice::ref2::(anonymous_namespace)::consoleObject385._0_4_ = &PTR__ConsoleClass385_086efe48;
      dice::ref2::(anonymous_namespace)::consoleObject385[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject385._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject385._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject385._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject385._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject385[0xa0] = 0;
      local_bc = dice::ref2::(anonymous_namespace)::consoleObject385;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_bc);
      dice::ref2::(anonymous_namespace)::consoleObject385._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject385._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject386._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject386._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject386._12_4_ = s_disableTimerFromName_08698ffb;
      dice::ref2::(anonymous_namespace)::consoleObject386._0_4_ = &PTR__ConsoleClass386_086efdc8;
      dice::ref2::(anonymous_namespace)::consoleObject386[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject386._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject386._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject386._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject386._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject386[0xa0] = 0;
      local_c0 = dice::ref2::(anonymous_namespace)::consoleObject386;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_c0);
      dice::ref2::(anonymous_namespace)::consoleObject386._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject386._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject387._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject387._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject387._12_4_ =
           s_enableVTuneForTimerFromName_08698fdf;
      dice::ref2::(anonymous_namespace)::consoleObject387._0_4_ = &PTR__ConsoleClass387_086efd48;
      dice::ref2::(anonymous_namespace)::consoleObject387[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject387._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject387._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject387._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject387._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject387[0xa0] = 0;
      local_c4 = dice::ref2::(anonymous_namespace)::consoleObject387;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_c4);
      dice::ref2::(anonymous_namespace)::consoleObject387._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject387._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject388._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject388._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject388._12_4_ =
           s_disableVTuneForTimerFromName_08698fc2;
      dice::ref2::(anonymous_namespace)::consoleObject388._0_4_ = &PTR__ConsoleClass388_086efcc8;
      dice::ref2::(anonymous_namespace)::consoleObject388[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject388._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject388._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject388._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject388._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject388[0xa0] = 0;
      local_c8 = dice::ref2::(anonymous_namespace)::consoleObject388;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_c8);
      dice::ref2::(anonymous_namespace)::consoleObject388._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject388._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject390._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject390._12_4_ = s_listTimers_08698fb7;
      dice::ref2::(anonymous_namespace)::consoleObject390._0_4_ = &PTR__ConsoleClass390_086efc48;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject390._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject390._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject390[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject390._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject390._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject390._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject390._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject390[0xa0] = 0;
      local_cc = dice::ref2::(anonymous_namespace)::consoleObject390;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_cc);
      dice::ref2::(anonymous_namespace)::consoleObject391._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject391._12_4_ = s_reportPerTimer_08698fa8;
      dice::ref2::(anonymous_namespace)::consoleObject391._0_4_ = &PTR__ConsoleClass391_086efbc8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject391._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject391._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject391[0xa1] = 1;
      dice::ref2::(anonymous_namespace)::consoleObject391._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject391._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject391._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject391._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject391[0xa0] = 0;
      local_d0 = dice::ref2::(anonymous_namespace)::consoleObject391;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_d0);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::(anonymous_namespace)::
                  ConsoleProfilerfullAccessSetConsoleClassDefaults,"ConsoleProfiler",2);
      dice::ref2::(anonymous_namespace)::consoleObject396._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject396._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject396._12_4_ = s_enable_0867df7e;
      dice::ref2::(anonymous_namespace)::consoleObject396._0_4_ = &PTR__ConsoleClass396_086efb48;
      dice::ref2::(anonymous_namespace)::consoleObject396[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject396._4_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject396._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject396._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject396._76_4_ = &DAT_08666197;
      dice::ref2::(anonymous_namespace)::consoleObject396[0xa0] = 0;
      local_d4 = dice::ref2::(anonymous_namespace)::consoleObject396;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_d4);
      dice::ref2::(anonymous_namespace)::consoleObject396._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject396._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject397._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject397._12_4_ = s_report_08698f91;
      dice::ref2::(anonymous_namespace)::consoleObject397._0_4_ = &PTR__ConsoleClass397_086efac8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::(anonymous_namespace)::consoleObject397._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject397._164_4_ = &DAT_0871273c;
      dice::ref2::(anonymous_namespace)::consoleObject397[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject397._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject397._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject397._24_4_ = 2;
      dice::ref2::(anonymous_namespace)::consoleObject397._76_4_ = s_std__string_08666130;
      dice::ref2::(anonymous_namespace)::consoleObject397[0xa0] = 0;
      local_d8 = dice::ref2::(anonymous_namespace)::consoleObject397;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_d8);
      dice::ref2::(anonymous_namespace)::consoleObject397._80_4_ = s_float_0866617a;
      dice::ref2::(anonymous_namespace)::consoleObject397._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject397._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject397._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject398._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject398._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject398._12_4_ = s_startGlobalTimer_08698f80;
      dice::ref2::(anonymous_namespace)::consoleObject398._0_4_ = &PTR__ConsoleClass398_086efa48;
      dice::ref2::(anonymous_namespace)::consoleObject398[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject398._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject398._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject398._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject398._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject398[0xa0] = 0;
      local_dc = dice::ref2::(anonymous_namespace)::consoleObject398;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_dc);
      dice::ref2::(anonymous_namespace)::consoleObject399._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject399._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject399._12_4_ = s_stopGlobalTimer_08698f70;
      dice::ref2::(anonymous_namespace)::consoleObject399._0_4_ = &PTR__ConsoleClass399_086ef9c8;
      dice::ref2::(anonymous_namespace)::consoleObject399[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject399._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject399._20_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject399._24_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject399._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject399[0xa0] = 0;
      local_e0 = dice::ref2::(anonymous_namespace)::consoleObject399;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::(anonymous_namespace)::coreList,local_2c,&local_e0);
      dice::ref2::(anonymous_namespace)::consoleObject400._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject400._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject400._12_4_ = s_startTimer_08698f65;
      dice::ref2::(anonymous_namespace)::consoleObject400._0_4_ = &PTR__ConsoleClass400_086ef948;
      dice::ref2::(anonymous_namespace)::consoleObject400[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject400._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject400._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject400._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject400._76_4_ = (int)"ref2::uint" + 6;
      dice::ref2::(anonymous_namespace)::consoleObject400[0xa0] = 0;
      local_e4 = dice::ref2::(anonymous_namespace)::consoleObject400;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_e4);
      dice::ref2::(anonymous_namespace)::consoleObject400._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject400._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject401._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::(anonymous_namespace)::consoleObject401._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::(anonymous_namespace)::coreList;
      dice::ref2::(anonymous_namespace)::consoleObject401._12_4_ = s_stopTimer_08698f5b;
      dice::ref2::(anonymous_namespace)::consoleObject401._0_4_ = &PTR__ConsoleClass401_086ef8c8;
      dice::ref2::(anonymous_namespace)::consoleObject401[0xa1] = 0;
      dice::ref2::(anonymous_namespace)::consoleObject401._4_4_ = 0;
      dice::ref2::(anonymous_namespace)::consoleObject401._20_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject401._24_4_ = 1;
      dice::ref2::(anonymous_namespace)::consoleObject401._76_4_ = &DAT_086a87ea;
      dice::ref2::(anonymous_namespace)::consoleObject401[0xa0] = 0;
      local_e8 = dice::ref2::(anonymous_namespace)::consoleObject401;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::(anonymous_namespace)::coreList,
                 (allocator *)local_2c,&local_e8);
      dice::ref2::(anonymous_namespace)::consoleObject401._80_4_ = (int)"ref2::uint" + 6;
      std::string::string((string *)local_3c,"uint",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::(anonymous_namespace)::consoleObject401._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject401._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject400._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject399._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject398._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject397._0_4_ = &PTR__ConsoleClass397_086efac8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject397._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject397._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject397);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject396._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject391._0_4_ = &PTR__ConsoleClass391_086efbc8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject391._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject391._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject391);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject390._0_4_ = &PTR__ConsoleClass390_086efc48;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject390._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject390._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject390);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject388._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject387._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject386._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject385._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject383._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject382._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject380._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject379._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject377._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject376._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject374._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject373._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject371._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject369._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject368._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject367._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject366._0_4_ = &PTR__ConsoleClass366_086f04c8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject366._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject366._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject366);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject365._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject361._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject360._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject357._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject356._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject354._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject352._0_4_ = &PTR__ConsoleClass352_086f0848;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject352._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject352._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject352);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject351._0_4_ = &PTR__ConsoleClass351_086f08c8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject351._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject351._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject351);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject350._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject349._0_4_ = &PTR__ConsoleClass349_086f09c8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject349._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject349._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject349);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject348._0_4_ = &PTR__ConsoleClass348_086f0a48;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject348._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject348._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject348);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject347._0_4_ = &PTR__ConsoleClass347_086f0ac8;
      paVar1 = (allocator *)(dice::ref2::(anonymous_namespace)::consoleObject347._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::(anonymous_namespace)::consoleObject347._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::(anonymous_namespace)::consoleObject347);
    }
    if (param_1 == 0) {
      dice::ref2::(anonymous_namespace)::consoleObject344._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject343._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject342._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject341._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject340._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::(anonymous_namespace)::consoleObject339._0_4_ = &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::(anonymous_namespace)::coreList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::(anonymous_namespace)::coreList,0xc);
      std::
      _Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
      ::clear((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>,std::_Select1st<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>>
               *)(dice::ref2::consoleProfiler + 0xd18));
      std::
      __simple_alloc<std::_Rb_tree_node<std::pair<unsigned_int_const,dice::ref2::Profiler::ThreadInfo>>,std::__default_alloc_template<true,0>>
      ::deallocate((_Rb_tree_node *)dice::ref2::consoleProfiler._3352_4_,1);
      std::string::~string((string *)(dice::ref2::consoleProfiler + 0xcd4));
      this_00 = (string *)(dice::ref2::consoleProfiler + 0xc40);
      while (this_00 != (string *)(dice::ref2::consoleProfiler + 0x440)) {
        this_00 = this_00 + -8;
        std::string::~string(this_00);
      }
      dice::ref2::Profiler::Timer::~Timer((Timer *)dice::ref2::consoleProfiler);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

