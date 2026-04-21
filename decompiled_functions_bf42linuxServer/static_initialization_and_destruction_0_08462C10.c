// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08462C10


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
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
      dice::bf::menu::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::bf::menu::(anonymous_namespace)::myList =
           dice::bf::menu::(anonymous_namespace)::myList;
      *(void **)((int)dice::bf::menu::(anonymous_namespace)::myList + 4) =
           dice::bf::menu::(anonymous_namespace)::myList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::bf::menu::(anonymous_namespace)::GamefullAccessSetConsoleClassDefaults,
                 "Game",2);
      dice::bf::menu::(anonymous_namespace)::consoleObject40._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._12_4_ = s_setLocalized_086a5942;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._0_4_ = &PTR__ConsoleClass40_086fc708;
      dice::bf::menu::(anonymous_namespace)::consoleObject40[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject40[0xa0] = 0;
      local_40 = dice::bf::menu::(anonymous_namespace)::consoleObject40;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (string *)local_3c,&local_40);
      dice::bf::menu::(anonymous_namespace)::consoleObject40._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject40._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject41._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._12_4_ = s_setAlliedCampaign_086a5930;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._0_4_ = &PTR__ConsoleClass41_086fc688;
      dice::bf::menu::(anonymous_namespace)::consoleObject41[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject41[0xa0] = 0;
      local_44 = dice::bf::menu::(anonymous_namespace)::consoleObject41;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_44);
      dice::bf::menu::(anonymous_namespace)::consoleObject41._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject41._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject42._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._12_4_ = s_setAlliedHints_086a5921;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._0_4_ = &PTR__ConsoleClass42_086fc608;
      dice::bf::menu::(anonymous_namespace)::consoleObject42[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject42[0xa0] = 0;
      local_48 = dice::bf::menu::(anonymous_namespace)::consoleObject42;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_48);
      dice::bf::menu::(anonymous_namespace)::consoleObject42._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject42._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject43._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._12_4_ = s_setAlliedObjectives_086a590d
      ;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._0_4_ = &PTR__ConsoleClass43_086fc588;
      dice::bf::menu::(anonymous_namespace)::consoleObject43[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject43[0xa0] = 0;
      local_4c = dice::bf::menu::(anonymous_namespace)::consoleObject43;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_4c);
      dice::bf::menu::(anonymous_namespace)::consoleObject43._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject43._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject44._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._12_4_ = s_setAlliedSkirmish_086a58fb;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._0_4_ = &PTR__ConsoleClass44_086fc508;
      dice::bf::menu::(anonymous_namespace)::consoleObject44[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject44[0xa0] = 0;
      local_50 = dice::bf::menu::(anonymous_namespace)::consoleObject44;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_50);
      dice::bf::menu::(anonymous_namespace)::consoleObject44._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject44._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject45._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._12_4_ = s_setAxisCampaign_086a58eb;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._0_4_ = &PTR__ConsoleClass45_086fc488;
      dice::bf::menu::(anonymous_namespace)::consoleObject45[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject45[0xa0] = 0;
      local_54 = dice::bf::menu::(anonymous_namespace)::consoleObject45;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_54);
      dice::bf::menu::(anonymous_namespace)::consoleObject45._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject45._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject46._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._12_4_ = s_setAxisHints_086a58de;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._0_4_ = &PTR__ConsoleClass46_086fc408;
      dice::bf::menu::(anonymous_namespace)::consoleObject46[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject46[0xa0] = 0;
      local_58 = dice::bf::menu::(anonymous_namespace)::consoleObject46;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_58);
      dice::bf::menu::(anonymous_namespace)::consoleObject46._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject46._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject47._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._12_4_ = s_setAxisObjectives_086a58cc;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._0_4_ = &PTR__ConsoleClass47_086fc388;
      dice::bf::menu::(anonymous_namespace)::consoleObject47[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject47[0xa0] = 0;
      local_5c = dice::bf::menu::(anonymous_namespace)::consoleObject47;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_5c);
      dice::bf::menu::(anonymous_namespace)::consoleObject47._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject47._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject48._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._12_4_ = s_setAxisSkirmish_086a58bc;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._0_4_ = &PTR__ConsoleClass48_086fc308;
      dice::bf::menu::(anonymous_namespace)::consoleObject48[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject48[0xa0] = 0;
      local_60 = dice::bf::menu::(anonymous_namespace)::consoleObject48;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_60);
      dice::bf::menu::(anonymous_namespace)::consoleObject48._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject48._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject49._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._12_4_ =
           s_setAlliedDebriefingMajorVictory_086a5a00;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._0_4_ = &PTR__ConsoleClass49_086fc288;
      dice::bf::menu::(anonymous_namespace)::consoleObject49[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject49[0xa0] = 0;
      local_64 = dice::bf::menu::(anonymous_namespace)::consoleObject49;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_64);
      dice::bf::menu::(anonymous_namespace)::consoleObject49._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject49._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject50._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._12_4_ =
           s_setAlliedDebriefingMinorVictory_086a59e0;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._0_4_ = &PTR__ConsoleClass50_086fc208;
      dice::bf::menu::(anonymous_namespace)::consoleObject50[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject50[0xa0] = 0;
      local_68 = dice::bf::menu::(anonymous_namespace)::consoleObject50;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_68);
      dice::bf::menu::(anonymous_namespace)::consoleObject50._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject50._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject51._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._12_4_ =
           s_setAlliedDebriefingMajorDefeat_086a59c0;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._0_4_ = &PTR__ConsoleClass51_086fc188;
      dice::bf::menu::(anonymous_namespace)::consoleObject51[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject51[0xa0] = 0;
      local_6c = dice::bf::menu::(anonymous_namespace)::consoleObject51;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_6c);
      dice::bf::menu::(anonymous_namespace)::consoleObject51._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject51._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject52._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._12_4_ =
           s_setAlliedDebriefingMinorDefeat_086a59a0;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._0_4_ = &PTR__ConsoleClass52_086fc108;
      dice::bf::menu::(anonymous_namespace)::consoleObject52[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject52[0xa0] = 0;
      local_70 = dice::bf::menu::(anonymous_namespace)::consoleObject52;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_70);
      dice::bf::menu::(anonymous_namespace)::consoleObject52._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject52._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject53._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._12_4_ =
           s_setAxisDebriefingMajorVictory_086a589e;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._0_4_ = &PTR__ConsoleClass53_086fc088;
      dice::bf::menu::(anonymous_namespace)::consoleObject53[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject53[0xa0] = 0;
      local_74 = dice::bf::menu::(anonymous_namespace)::consoleObject53;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_74);
      dice::bf::menu::(anonymous_namespace)::consoleObject53._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject53._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject54._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._12_4_ =
           s_setAxisDebriefingMinorVictory_086a5880;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._0_4_ = &PTR__ConsoleClass54_086fc008;
      dice::bf::menu::(anonymous_namespace)::consoleObject54[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject54[0xa0] = 0;
      local_78 = dice::bf::menu::(anonymous_namespace)::consoleObject54;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_78);
      dice::bf::menu::(anonymous_namespace)::consoleObject54._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject54._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject55._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._12_4_ =
           s_setAxisDebriefingMajorDefeat_086a5863;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._0_4_ = &PTR__ConsoleClass55_086fbf88;
      dice::bf::menu::(anonymous_namespace)::consoleObject55[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject55[0xa0] = 0;
      local_7c = dice::bf::menu::(anonymous_namespace)::consoleObject55;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_7c);
      dice::bf::menu::(anonymous_namespace)::consoleObject55._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject55._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject56._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._12_4_ =
           s_setAxisDebriefingMinorDefeat_086a5846;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._0_4_ = &PTR__ConsoleClass56_086fbf08;
      dice::bf::menu::(anonymous_namespace)::consoleObject56[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject56[0xa0] = 0;
      local_80 = dice::bf::menu::(anonymous_namespace)::consoleObject56;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_80);
      dice::bf::menu::(anonymous_namespace)::consoleObject56._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject56._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject57._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._12_4_ =
           s_setMultiplayerBriefingObjectives_086a5960;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._0_4_ = &PTR__ConsoleClass57_086fbe88;
      dice::bf::menu::(anonymous_namespace)::consoleObject57[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject57[0xa0] = 0;
      local_84 = dice::bf::menu::(anonymous_namespace)::consoleObject57;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_84);
      dice::bf::menu::(anonymous_namespace)::consoleObject57._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject57._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject58._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._12_4_ =
           s_setMultiplayerBriefingMapType_086a5828;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._0_4_ = &PTR__ConsoleClass58_086fbe08;
      dice::bf::menu::(anonymous_namespace)::consoleObject58[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject58[0xa0] = 0;
      local_88 = dice::bf::menu::(anonymous_namespace)::consoleObject58;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_88);
      dice::bf::menu::(anonymous_namespace)::consoleObject58._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject58._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject59._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._12_4_ =
           s_setObjectiveBriefing_086a5813;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._0_4_ = &PTR__ConsoleClass59_086fbd88;
      dice::bf::menu::(anonymous_namespace)::consoleObject59[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject59[0xa0] = 0;
      local_8c = dice::bf::menu::(anonymous_namespace)::consoleObject59;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_8c);
      dice::bf::menu::(anonymous_namespace)::consoleObject59._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject59._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject60._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._12_4_ =
           s_setObjectiveAlliedVictory_086a57f9;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._0_4_ = &PTR__ConsoleClass60_086fbd08;
      dice::bf::menu::(anonymous_namespace)::consoleObject60[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject60[0xa0] = 0;
      local_90 = dice::bf::menu::(anonymous_namespace)::consoleObject60;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_90);
      dice::bf::menu::(anonymous_namespace)::consoleObject60._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject60._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject61._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._12_4_ =
           s_setObjectiveAlliedDefeat_086a57e0;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._0_4_ = &PTR__ConsoleClass61_086fbc88;
      dice::bf::menu::(anonymous_namespace)::consoleObject61[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject61[0xa0] = 0;
      local_94 = dice::bf::menu::(anonymous_namespace)::consoleObject61;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_94);
      dice::bf::menu::(anonymous_namespace)::consoleObject61._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject61._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject62._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._12_4_ =
           s_setObjectiveAxisVictory_086a57c8;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._0_4_ = &PTR__ConsoleClass62_086fbc08;
      dice::bf::menu::(anonymous_namespace)::consoleObject62[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject62[0xa0] = 0;
      local_98 = dice::bf::menu::(anonymous_namespace)::consoleObject62;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_98);
      dice::bf::menu::(anonymous_namespace)::consoleObject62._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject62._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject63._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._12_4_ =
           s_setObjectiveAxisDefeat_086a57b1;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._0_4_ = &PTR__ConsoleClass63_086fbb88;
      dice::bf::menu::(anonymous_namespace)::consoleObject63[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject63[0xa0] = 0;
      local_9c = dice::bf::menu::(anonymous_namespace)::consoleObject63;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_9c);
      dice::bf::menu::(anonymous_namespace)::consoleObject63._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject63._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject64._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._12_4_ = s_setLoadPicture_086a57a2;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._0_4_ = &PTR__ConsoleClass64_086fbb08;
      dice::bf::menu::(anonymous_namespace)::consoleObject64[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject64[0xa0] = 0;
      local_a0 = dice::bf::menu::(anonymous_namespace)::consoleObject64;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a0);
      dice::bf::menu::(anonymous_namespace)::consoleObject64._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject64._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject65._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._12_4_ = s_setServerInfoIcon_086a5790;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._0_4_ = &PTR__ConsoleClass65_086fba88;
      dice::bf::menu::(anonymous_namespace)::consoleObject65[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject65[0xa0] = 0;
      local_a4 = dice::bf::menu::(anonymous_namespace)::consoleObject65;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a4);
      dice::bf::menu::(anonymous_namespace)::consoleObject65._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject65._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject66._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._12_4_ = s_setMapId_086a5787;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._0_4_ = &PTR__ConsoleClass66_086fba08;
      dice::bf::menu::(anonymous_namespace)::consoleObject66[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject66[0xa0] = 0;
      local_a8 = dice::bf::menu::(anonymous_namespace)::consoleObject66;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a8);
      dice::bf::menu::(anonymous_namespace)::consoleObject66._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject66._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject67._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::bf::menu::(anonymous_namespace)::myList;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._12_4_ = s_setBackgroundMusic_086a5774;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._0_4_ = &PTR__ConsoleClass67_086fb988;
      dice::bf::menu::(anonymous_namespace)::consoleObject67[0xa1] = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._4_4_ = 0;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._20_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._24_4_ = 1;
      dice::bf::menu::(anonymous_namespace)::consoleObject67._76_4_ = &DAT_086a87ea;
      dice::bf::menu::(anonymous_namespace)::consoleObject67[0xa0] = 0;
      local_ac = dice::bf::menu::(anonymous_namespace)::consoleObject67;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::bf::menu::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_ac);
      dice::bf::menu::(anonymous_namespace)::consoleObject67._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::bf::menu::(anonymous_namespace)::consoleObject67._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::bf::menu::(anonymous_namespace)::consoleObject67._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject66._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject65._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject64._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject63._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject62._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject61._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject60._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject59._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject58._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject57._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject56._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject55._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject54._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject53._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject52._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject51._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject50._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject49._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject48._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject47._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject46._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject45._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject44._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject43._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject42._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject41._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::menu::(anonymous_namespace)::consoleObject40._0_4_ = &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::bf::menu::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::bf::menu::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

