// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0833B2A0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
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
      dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList =
           dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      *(void **)((int)dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList + 4) =
           dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::animationTools::(anonymous_namespace)::
                  AnimationStateMachinefullAccessSetConsoleClassDefaults,"AnimationStateMachine",2);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._12_4_ = &DAT_08696b17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._0_4_ =
           &PTR__ConsoleClass40_086eec88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40[0xa1] = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40[0xa0] = 0;
      local_40 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject40;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_2c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_3c,&local_40);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._12_4_ =
           s_saveAnimationCache_08696b04;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._0_4_ =
           &PTR__ConsoleClass42_086eec08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42[0xa0] = 0;
      local_44 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject42;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_44);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._12_4_ =
           s_addSpeakConnectionSymbol_08696aeb;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._0_4_ =
           &PTR__ConsoleClass44_086eeb88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44[0xa0] = 0;
      local_48 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject44;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._12_4_ =
           s_writeAnimationSpeedChanges_08696ad0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._0_4_ =
           &PTR__ConsoleClass45_086eeb08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45[0xa0] = 0;
      local_4c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject45;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_4c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._12_4_ =
           s_createState_08696ac4;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._0_4_ =
           &PTR__ConsoleClass46_086eea88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46[0xa0] = 0;
      local_50 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject46;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._12_4_ =
           s_copyState_08696aba;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._0_4_ =
           &PTR__ConsoleClass47_086eea08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._20_4_ = 6;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._24_4_ = 6;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47[0xa0] = 0;
      local_54 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject47;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_54);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._80_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._84_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._88_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._92_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._96_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._100_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._132_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._136_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._140_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._12_4_ =
           s_copyState2_08696aaf;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._0_4_ =
           &PTR__ConsoleClass48_086ee988;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48[0xa0] = 0;
      local_58 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject48;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_58);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._80_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._84_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._12_4_ =
           s_setActiveState_08696aa0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._0_4_ =
           &PTR__ConsoleClass49_086ee908;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49[0xa0] = 0;
      local_5c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject49;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._12_4_ = s_saveAll_0867708f
      ;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._0_4_ =
           &PTR__ConsoleClass50_086ee888;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50[0xa0] = 0;
      local_60 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject50;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._12_4_ =
           s_debugMode_08696a96;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._0_4_ =
           &PTR__ConsoleClass51_086ee808;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51[0xa0] = 0;
      local_64 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject51;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_64);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._12_4_ =
           s_resetSkeleton_08696a88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._0_4_ =
           &PTR__ConsoleClass52_086ee788;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52[0xa0] = 0;
      local_68 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject52;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_68);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._12_4_ =
           s_setAnimationGroup_08696a76;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._0_4_ =
           &PTR__ConsoleClass53_086ee708;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53[0xa0] = 0;
      local_6c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject53;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_6c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._12_4_ =
           s_addAnimation_08696a69;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._0_4_ =
           &PTR__ConsoleClass54_086ee688;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54[0xa0] = 0;
      local_70 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject54;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_70);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._80_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._12_4_ =
           s_removeXYZonAnimations_08696a53;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._0_4_ =
           &PTR__ConsoleClass55_086ee608;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55[0xa0] = 0;
      local_74 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject55;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_74);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._80_4_ = &DAT_08666197;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._84_4_ = &DAT_08666197;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._12_4_ =
           s_addTransitionOne_08696a42;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._0_4_ =
           &PTR__ConsoleClass56_086ee588;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._20_4_ = 4;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._24_4_ = 4;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56[0xa0] = 0;
      local_78 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject56;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_78);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._88_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._92_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._132_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._12_4_ =
           s_addToLatestTransition_08696a2c;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._0_4_ =
           &PTR__ConsoleClass57_086ee508;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57[0xa0] = 0;
      local_7c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject57;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_7c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._12_4_ =
           s_addTransitionWhenDone_08696a16;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._0_4_ =
           &PTR__ConsoleClass58_086ee488;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58[0xa0] = 0;
      local_80 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject58;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_80);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._12_4_ =
           s_setOtherState_08696a08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._0_4_ =
           &PTR__ConsoleClass59_086ee408;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59[0xa0] = 0;
      local_84 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject59;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_84);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._84_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._12_4_ =
           s_returnToState_086969fa;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._0_4_ =
           &PTR__ConsoleClass60_086ee388;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60[0xa0] = 0;
      local_88 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject60;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_88);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._12_4_ = s_addIdle_086969f2
      ;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._0_4_ =
           &PTR__ConsoleClass61_086ee308;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61[0xa0] = 0;
      local_8c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject61;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_8c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._12_4_ =
           s_clearAllIdles_086969e4;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._0_4_ =
           &PTR__ConsoleClass62_086ee288;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62[0xa0] = 0;
      local_90 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject62;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_90);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._12_4_ =
           s_setSpeed_086969db;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._0_4_ =
           &PTR__ConsoleClass63_086ee208;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63[0xa0] = 0;
      local_94 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject63;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_94);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._80_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._12_4_ =
           s_addRandomTransition_086969c7;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._0_4_ =
           &PTR__ConsoleClass64_086ee188;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64[0xa0] = 0;
      local_98 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject64;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_98);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._80_4_ =
           s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._12_4_ =
           s_setMorphFactor_086969b8;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._0_4_ =
           &PTR__ConsoleClass65_086ee108;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65[0xa0] = 0;
      local_9c = dice::ref2::animationTools::(anonymous_namespace)::consoleObject65;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_9c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._12_4_ =
           s_setAnimationInfo_086969a7;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._0_4_ =
           &PTR__ConsoleClass66_086ee088;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66[0xa0] = 0;
      local_a0 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject66;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_a0);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._12_4_ = s_setFlag_0869699f
      ;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._0_4_ =
           &PTR__ConsoleClass67_086ee008;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67[0xa0] = 0;
      local_a4 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject67;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_a4);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._12_4_ =
           s_addTransitionItem_0869698d;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._0_4_ =
           &PTR__ConsoleClass68_086edf88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68[0xa0] = 0;
      local_a8 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject68;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_a8);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._12_4_ =
           s_setUseRandomStartTime_08696977;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._0_4_ =
           &PTR__ConsoleClass69_086edf08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69[0xa0] = 0;
      local_ac = dice::ref2::animationTools::(anonymous_namespace)::consoleObject69;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_ac);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._12_4_ =
           s_setSoundTrigger_08696967;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._0_4_ =
           &PTR__ConsoleClass70_086ede88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._20_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._24_4_ = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70[0xa0] = 0;
      local_b0 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject70;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_b0);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._12_4_ =
           s_setCameraShakePitch_08696953;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._0_4_ =
           &PTR__ConsoleClass72_086ede08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72[0xa0] = 0;
      local_b4 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject72;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_b4);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._12_4_ =
           s_setCameraShakeYaw_08696941;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._0_4_ =
           &PTR__ConsoleClass73_086edd88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73[0xa0] = 0;
      local_b8 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject73;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_b8);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._12_4_ =
           s_setCameraShakeRoll_0869692e;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._0_4_ =
           &PTR__ConsoleClass74_086edd08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74[0xa0] = 0;
      local_bc = dice::ref2::animationTools::(anonymous_namespace)::consoleObject74;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_bc);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._12_4_ =
           s_setCameraShakeLeftRight_08696916;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._0_4_ =
           &PTR__ConsoleClass75_086edc88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75[0xa0] = 0;
      local_c0 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject75;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_c0);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._12_4_ =
           s_setCameraShakeUpDown_08696901;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._0_4_ =
           &PTR__ConsoleClass76_086edc08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76[0xa0] = 0;
      local_c4 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject76;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_c4);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._12_4_ =
           s_setCameraShakeInOut_086968ed;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._0_4_ =
           &PTR__ConsoleClass77_086edb88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._20_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._24_4_ = 3;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77[0xa0] = 0;
      local_c8 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject77;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_c8);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._84_4_ = s_float_0866617a;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._128_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._12_4_ =
           s_setCameraShakeFadeIn_086968d8;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._0_4_ =
           &PTR__ConsoleClass78_086edb08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78[0xa0] = 0;
      local_cc = dice::ref2::animationTools::(anonymous_namespace)::consoleObject78;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_cc);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._12_4_ =
           s_setCameraShakeFadeOut_086968c2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._0_4_ =
           &PTR__ConsoleClass79_086eda88;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79[0xa0] = 0;
      local_d0 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject79;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_d0);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._12_4_ =
           s_setCameraShakeMinFactor_086968aa;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._0_4_ =
           &PTR__ConsoleClass80_086eda08;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80[0xa0] = 0;
      local_d4 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject80;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_d4);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._12_4_ =
           s_setCameraShakeTimeToShake_08696890;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._0_4_ =
           &PTR__ConsoleClass81_086ed988;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81[0xa0] = 0;
      local_d8 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject81;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_d8);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._12_4_ = &DAT_0866612b;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._0_4_ =
           &PTR__ConsoleClass83_086ed908;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._20_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._24_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83[0xa0] = 0;
      local_dc = dice::ref2::animationTools::(anonymous_namespace)::consoleObject83;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 local_2c,&local_dc);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._12_4_ =
           s_set1pAnimationSpeed_0869687c;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._0_4_ =
           &PTR__ConsoleClass84_086ed888;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84[0xa0] = 0;
      local_e0 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject84;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_e0);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._80_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._12_4_ =
           (int)">set3pAnimationSpeed" + 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._0_4_ =
           &PTR__ConsoleClass85_086ed808;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85[0xa1] = 1;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._4_4_ = 0;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._20_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._24_4_ = 2;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._76_4_ = &DAT_086a87ea;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85[0xa0] = 0;
      local_e4 = dice::ref2::animationTools::(anonymous_namespace)::consoleObject85;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,
                 &dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,
                 (allocator *)local_2c,&local_e4);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._80_4_ =
           s_std__string_08666130;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._124_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject85._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject84._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject83._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject81._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject80._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject79._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject78._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject77._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject76._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject75._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject74._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject73._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject72._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject70._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject69._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject68._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject67._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject66._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject65._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject64._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject63._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject62._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject61._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject60._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject59._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject58._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject57._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject56._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject55._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject54._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject53._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject52._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject51._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject50._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject49._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject48._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject47._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject46._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject45._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject44._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject42._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::animationTools::(anonymous_namespace)::consoleObject40._0_4_ =
           &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::animationTools::(anonymous_namespace)::moduleConsolList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

