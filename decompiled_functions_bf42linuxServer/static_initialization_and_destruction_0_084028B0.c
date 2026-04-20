// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x084028B0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  undefined1 *local_114;
  undefined1 *local_110;
  undefined1 *local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined1 *local_100;
  undefined1 *local_fc;
  undefined1 *local_f8;
  undefined1 *local_f4;
  undefined1 *local_f0;
  undefined1 *local_ec;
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
      dice::ref2::io::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::io::(anonymous_namespace)::myList =
           dice::ref2::io::(anonymous_namespace)::myList;
      *(void **)((int)dice::ref2::io::(anonymous_namespace)::myList + 4) =
           dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::ConsolefullAccessSetConsoleClassDefaults,
                 "Console",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject293._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._12_4_ = s_workingPath_086a1228;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._0_4_ = &PTR__ConsoleClass293_086f8b88
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject293._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject293[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject293._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject293[0xa0] = 0;
      local_40 = dice::ref2::io::(anonymous_namespace)::consoleObject293;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (string *)local_3c,&local_40);
      dice::ref2::io::(anonymous_namespace)::consoleObject293._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject293._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::ConsoleClass300::ConsoleClass300
                ((ConsoleClass300 *)dice::ref2::io::(anonymous_namespace)::consoleObject300);
      dice::ref2::io::(anonymous_namespace)::consoleObject301._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._12_4_ = &DAT_08671dbc;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._0_4_ = &PTR__ConsoleClass301_086f8a88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject301[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject301[0xa0] = 0;
      local_44 = dice::ref2::io::(anonymous_namespace)::consoleObject301;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::io::(anonymous_namespace)::consoleObject301._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject301._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject302._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._12_4_ = s_echoErrors_086a121d;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._0_4_ = &PTR__ConsoleClass302_086f8a08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject302[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject302._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject302[0xa0] = 0;
      local_48 = dice::ref2::io::(anonymous_namespace)::consoleObject302;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::io::(anonymous_namespace)::consoleObject302._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject302._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject304._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._12_4_ = s_listVariables_086a120f;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._0_4_ = &PTR__ConsoleClass304_086f8988
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject304._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject304[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject304._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject304[0xa0] = 0;
      local_4c = dice::ref2::io::(anonymous_namespace)::consoleObject304;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_4c);
      dice::ref2::io::(anonymous_namespace)::consoleObject304._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject304._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject305._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._12_4_ = s_listConstants_086a1201;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._0_4_ = &PTR__ConsoleClass305_086f8908
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject305._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject305[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject305[0xa0] = 0;
      local_50 = dice::ref2::io::(anonymous_namespace)::consoleObject305;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::io::(anonymous_namespace)::consoleObject305._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject305._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject307._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._12_4_ =
           s_bindKeyToConsoleScript_086a11ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._0_4_ = &PTR__ConsoleClass307_086f8888
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject307[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject307[0xa0] = 0;
      local_54 = dice::ref2::io::(anonymous_namespace)::consoleObject307;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_54);
      dice::ref2::io::(anonymous_namespace)::consoleObject307._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject307._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject307._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject307._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject309._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._12_4_ = s_getArgumentTypes_086a11d9;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._0_4_ = &PTR__ConsoleClass309_086f8808
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject309._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject309[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject309[0xa0] = 0;
      local_58 = dice::ref2::io::(anonymous_namespace)::consoleObject309;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_58);
      dice::ref2::io::(anonymous_namespace)::consoleObject309._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject309._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject309._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject309._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject310._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._12_4_ = s_getReturnType_086a11cb;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._0_4_ = &PTR__ConsoleClass310_086f8788
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject310._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject310[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject310[0xa0] = 0;
      local_5c = dice::ref2::io::(anonymous_namespace)::consoleObject310;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::io::(anonymous_namespace)::consoleObject310._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject310._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject310._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject310._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject311._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._12_4_ = s_isDynamic_086a11c1;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._0_4_ = &PTR__ConsoleClass311_086f8708
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject311._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject311[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject311[0xa0] = 0;
      local_60 = dice::ref2::io::(anonymous_namespace)::consoleObject311;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::io::(anonymous_namespace)::consoleObject311._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject311._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject311._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject311._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject312._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._12_4_ = s_getActiveMethods_086a11b0;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._0_4_ = &PTR__ConsoleClass312_086f8688
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::io::(anonymous_namespace)::consoleObject312._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._164_4_ = &DAT_0871273c;
      dice::ref2::io::(anonymous_namespace)::consoleObject312[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._76_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject312[0xa0] = 0;
      local_64 = dice::ref2::io::(anonymous_namespace)::consoleObject312;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_64);
      dice::ref2::io::(anonymous_namespace)::consoleObject312._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject312._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject314._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._12_4_ = s_maxLineSize_086a11a4;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._0_4_ = &PTR__ConsoleClass314_086f8608
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject314[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject314[0xa0] = 0;
      local_68 = dice::ref2::io::(anonymous_namespace)::consoleObject314;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_68);
      dice::ref2::io::(anonymous_namespace)::consoleObject314._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject314._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject315._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._12_4_ = s_maxHistorySize_086a1195;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._0_4_ = &PTR__ConsoleClass315_086f8588
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject315[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject315[0xa0] = 0;
      local_6c = dice::ref2::io::(anonymous_namespace)::consoleObject315;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_6c);
      dice::ref2::io::(anonymous_namespace)::consoleObject315._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject315._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject316._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._12_4_ =
           s_maxCommandHistorySize_086a117f;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._0_4_ = &PTR__ConsoleClass316_086f8508
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject316[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject316[0xa0] = 0;
      local_70 = dice::ref2::io::(anonymous_namespace)::consoleObject316;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_70);
      dice::ref2::io::(anonymous_namespace)::consoleObject316._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject316._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject318._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._12_4_ = s_useRelativePaths_086a116e;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._0_4_ = &PTR__ConsoleClass318_086f8488
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject318[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject318[0xa0] = 0;
      local_74 = dice::ref2::io::(anonymous_namespace)::consoleObject318;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_74);
      dice::ref2::io::(anonymous_namespace)::consoleObject318._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject318._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::UtilsfullAccessSetConsoleClassDefaults,
                 "Utils",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject323._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._12_4_ = &DAT_086a1163;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._0_4_ = &PTR__ConsoleClass323_086f8408
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject323[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject323[0xa0] = 0;
      local_78 = dice::ref2::io::(anonymous_namespace)::consoleObject323;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_78);
      dice::ref2::io::(anonymous_namespace)::consoleObject323._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject323._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject323._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject325._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._164_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._168_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._172_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._12_4_ = s_setV3X_086a115c;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._0_4_ = &PTR__ConsoleClass325_086f8388
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject325[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._76_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject325[0xa0] = 0;
      local_7c = dice::ref2::io::(anonymous_namespace)::consoleObject325;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_7c);
      dice::ref2::io::(anonymous_namespace)::consoleObject325._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject325._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject325._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject326._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._164_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._168_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._172_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._12_4_ = s_setV3Y_086a1155;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._0_4_ = &PTR__ConsoleClass326_086f8308
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject326[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._76_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject326[0xa0] = 0;
      local_80 = dice::ref2::io::(anonymous_namespace)::consoleObject326;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_80);
      dice::ref2::io::(anonymous_namespace)::consoleObject326._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject326._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject326._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject327._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._164_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._168_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._172_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._12_4_ = s_setV3Z_086a114e;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._0_4_ = &PTR__ConsoleClass327_086f8288
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject327[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._76_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject327[0xa0] = 0;
      local_84 = dice::ref2::io::(anonymous_namespace)::consoleObject327;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_84);
      dice::ref2::io::(anonymous_namespace)::consoleObject327._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject327._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject327._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject329._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._12_4_ = s_getV3X_086a1147;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._0_4_ = &PTR__ConsoleClass329_086f8208
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject329[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._76_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject329[0xa0] = 0;
      local_88 = dice::ref2::io::(anonymous_namespace)::consoleObject329;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_88);
      dice::ref2::io::(anonymous_namespace)::consoleObject329._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject329._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject330._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._12_4_ = s_getV3Y_086a1140;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._0_4_ = &PTR__ConsoleClass330_086f8188
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject330[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._76_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject330[0xa0] = 0;
      local_8c = dice::ref2::io::(anonymous_namespace)::consoleObject330;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_8c);
      dice::ref2::io::(anonymous_namespace)::consoleObject330._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject330._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject331._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._12_4_ = s_getV3Z_086a1139;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._0_4_ = &PTR__ConsoleClass331_086f8108
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject331[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._76_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject331[0xa0] = 0;
      local_90 = dice::ref2::io::(anonymous_namespace)::consoleObject331;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_90);
      dice::ref2::io::(anonymous_namespace)::consoleObject331._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject331._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject333._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._12_4_ = &DAT_086a1134;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._0_4_ = &PTR__ConsoleClass333_086f8088
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject333[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject333[0xa0] = 0;
      local_94 = dice::ref2::io::(anonymous_namespace)::consoleObject333;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_94);
      dice::ref2::io::(anonymous_namespace)::consoleObject333._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._88_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject333._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject333._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject333._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject334._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._12_4_ = s_mathExprI_086a112a;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._0_4_ = &PTR__ConsoleClass334_086f8008
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject334[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject334[0xa0] = 0;
      local_98 = dice::ref2::io::(anonymous_namespace)::consoleObject334;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_98);
      dice::ref2::io::(anonymous_namespace)::consoleObject334._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._88_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject334._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject334._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject334._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject335._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._12_4_ = s_mathExprF_086a1120;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._0_4_ = &PTR__ConsoleClass335_086f7f88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject335[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._76_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject335[0xa0] = 0;
      local_9c = dice::ref2::io::(anonymous_namespace)::consoleObject335;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_9c);
      dice::ref2::io::(anonymous_namespace)::consoleObject335._80_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject335._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject335._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject335._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject336._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._164_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._168_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._12_4_ = s_mathExprV2_086a1115;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._0_4_ = &PTR__ConsoleClass336_086f7f08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject336[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._76_4_ = &DAT_08677224;
      dice::ref2::io::(anonymous_namespace)::consoleObject336[0xa0] = 0;
      local_a0 = dice::ref2::io::(anonymous_namespace)::consoleObject336;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a0);
      dice::ref2::io::(anonymous_namespace)::consoleObject336._80_4_ = &DAT_08677224;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._88_4_ = &DAT_08677224;
      std::string::string((string *)local_3c,"Vec2",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject336._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject336._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec2",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject336._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject337._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._164_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._168_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._172_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._12_4_ = s_mathExprV3_086a110a;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._0_4_ = &PTR__ConsoleClass337_086f7e88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject337[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._76_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject337[0xa0] = 0;
      local_a4 = dice::ref2::io::(anonymous_namespace)::consoleObject337;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a4);
      dice::ref2::io::(anonymous_namespace)::consoleObject337._80_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._88_4_ = (int)"dice::ref2::Vec3" + 0xc
      ;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject337._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject337._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject337._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject338._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._12_4_ = s_mathExprV4_086a10fa;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._0_4_ = &PTR__ConsoleClass338_086f7e08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject338[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._76_4_ = &DAT_086a1105;
      dice::ref2::io::(anonymous_namespace)::consoleObject338[0xa0] = 0;
      local_a8 = dice::ref2::io::(anonymous_namespace)::consoleObject338;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a8);
      dice::ref2::io::(anonymous_namespace)::consoleObject338._80_4_ = &DAT_086a1105;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._84_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._88_4_ = &DAT_086a1105;
      std::string::string((string *)local_3c,"Vec4",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject338._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject338._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec4",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject338._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::
                  InputDevicesfullAccessSetConsoleClassDefaults,"InputDevices",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject381._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._12_4_ = s_setInvertAxis_086a10df;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._0_4_ = &PTR__ConsoleClass381_086f7d88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject381[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject381[0xa0] = 0;
      local_ac = dice::ref2::io::(anonymous_namespace)::consoleObject381;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_ac);
      dice::ref2::io::(anonymous_namespace)::consoleObject381._80_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._84_4_ = s_InputDeviceAxes_086a0fbd;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._88_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject381._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceAxes",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject381._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject381._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject382._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._12_4_ = s_setAxisScale_086a10d2;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._0_4_ = &PTR__ConsoleClass382_086f7d08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject382[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._20_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._24_4_ = 3;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject382[0xa0] = 0;
      local_b0 = dice::ref2::io::(anonymous_namespace)::consoleObject382;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_b0);
      dice::ref2::io::(anonymous_namespace)::consoleObject382._80_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._84_4_ = s_InputDeviceAxes_086a0fbd;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._88_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject382._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceAxes",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject382._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject382._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::ControlMapfullAccessSetConsoleClassDefaults
                 ,"ControlMap",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject386._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._12_4_ = s_create_086770b2;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._0_4_ = &PTR__ConsoleClass386_086f7c88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject386[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject386[0xa0] = 0;
      local_b4 = dice::ref2::io::(anonymous_namespace)::consoleObject386;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_b4);
      dice::ref2::io::(anonymous_namespace)::consoleObject386._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject386._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject387._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._12_4_ = s_deleteControlMap_086a10c1;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._0_4_ = &PTR__ConsoleClass387_086f7c08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject387[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject387[0xa0] = 0;
      local_b8 = dice::ref2::io::(anonymous_namespace)::consoleObject387;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_b8);
      dice::ref2::io::(anonymous_namespace)::consoleObject387._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject387._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject389._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._12_4_ = s_setButtonRiseTime_086a10af;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._0_4_ = &PTR__ConsoleClass389_086f7b88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject389[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject389[0xa0] = 0;
      local_bc = dice::ref2::io::(anonymous_namespace)::consoleObject389;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_bc);
      dice::ref2::io::(anonymous_namespace)::consoleObject389._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject389._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject390._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._12_4_ = s_setButtonFallTime_086a109d;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._0_4_ = &PTR__ConsoleClass390_086f7b08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject390[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject390[0xa0] = 0;
      local_c0 = dice::ref2::io::(anonymous_namespace)::consoleObject390;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_c0);
      dice::ref2::io::(anonymous_namespace)::consoleObject390._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject390._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._12_4_ =
           s_addAxisToAxisMapping_086a1088;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._0_4_ = &PTR__ConsoleClass392_086f7a88
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject392[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject392[0xa0] = 0;
      local_c4 = dice::ref2::io::(anonymous_namespace)::consoleObject392;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_c4);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._88_4_ = s_InputDeviceAxes_086a0fbd;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._92_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceAxes",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject392._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._12_4_ =
           s_addButtonsToAxisMapping_086a1070;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._0_4_ = &PTR__ConsoleClass393_086f7a08
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject393[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject393[0xa0] = 0;
      local_c8 = dice::ref2::io::(anonymous_namespace)::consoleObject393;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_c8);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._88_4_ = s_InputDeviceButtons_086a100e
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._92_4_ = s_InputDeviceButtons_086a100e
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceButtons",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceButtons",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject393._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._12_4_ =
           s_addKeyAndButtonToAxisMapping_086a1053;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._0_4_ = &PTR__ConsoleClass395_086f7988
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject395[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._20_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._24_4_ = 6;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject395[0xa0] = 0;
      local_cc = dice::ref2::io::(anonymous_namespace)::consoleObject395;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_cc);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._88_4_ = s_InputDeviceKeys_086a0fe4;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._92_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._96_4_ = s_InputDeviceButtons_086a100e
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._100_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceKeys",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceButtons",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject395._140_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._12_4_ =
           s_addButtonAndKeyToAxisMapping_086a1036;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._0_4_ = &PTR__ConsoleClass396_086f7908
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject396[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._20_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._24_4_ = 6;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject396[0xa0] = 0;
      local_d0 = dice::ref2::io::(anonymous_namespace)::consoleObject396;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_d0);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._88_4_ = s_InputDeviceButtons_086a100e
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._92_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._96_4_ = s_InputDeviceKeys_086a0fe4;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._100_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceButtons",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceKeys",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject396._140_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._12_4_ =
           s_addKeysToAxisMapping_086a1021;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._0_4_ = &PTR__ConsoleClass398_086f7888
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject398[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject398[0xa0] = 0;
      local_d4 = dice::ref2::io::(anonymous_namespace)::consoleObject398;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_d4);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._88_4_ = s_InputDeviceKeys_086a0fe4;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._92_4_ = s_InputDeviceKeys_086a0fe4;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceKeys",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceKeys",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject398._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._12_4_ =
           s_addButtonToTriggerMapping_086a0ff4;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._0_4_ = &PTR__ConsoleClass399_086f7808
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject399[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject399[0xa0] = 0;
      local_d8 = dice::ref2::io::(anonymous_namespace)::consoleObject399;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_d8);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._88_4_ = s_InputDeviceButtons_086a100e
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._92_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceButtons",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject399._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._12_4_ =
           s_AddKeyToTriggerMapping_086a0fcd;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._0_4_ = &PTR__ConsoleClass400_086f7788
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject400[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject400[0xa0] = 0;
      local_dc = dice::ref2::io::(anonymous_namespace)::consoleObject400;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_dc);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._84_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._88_4_ = s_InputDeviceKeys_086a0fe4;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._92_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceKeys",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject400._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._12_4_ =
           s_addAxisToTriggerMapping_086a0f94;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._0_4_ = &PTR__ConsoleClass405_086f7708
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject405[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._20_4_ = 4;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._24_4_ = 5;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject405[0xa0] = 0;
      local_e0 = dice::ref2::io::(anonymous_namespace)::consoleObject405;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_e0);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._88_4_ = s_InputDeviceFlags_086a0fac;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._92_4_ = s_InputDeviceAxes_086a0fbd;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._96_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceFlags",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"InputDeviceAxes",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject405._136_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::
                  FileManagerfullAccessSetConsoleClassDefaults,"FileManager",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject408._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._12_4_ = s_fileExists_086a0f89;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._0_4_ = &PTR__ConsoleClass408_086f7688
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject408[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject408[0xa0] = 0;
      local_e4 = dice::ref2::io::(anonymous_namespace)::consoleObject408;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_e4);
      dice::ref2::io::(anonymous_namespace)::consoleObject408._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject408._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject409._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._12_4_ = s_deleteFile_086a0f7e;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._0_4_ = &PTR__ConsoleClass409_086f7608
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject409[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject409[0xa0] = 0;
      local_e8 = dice::ref2::io::(anonymous_namespace)::consoleObject409;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_e8);
      dice::ref2::io::(anonymous_namespace)::consoleObject409._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject409._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject410._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._12_4_ = s_moveFile_086a0f75;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._0_4_ = &PTR__ConsoleClass410_086f7588
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject410[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject410[0xa0] = 0;
      local_ec = dice::ref2::io::(anonymous_namespace)::consoleObject410;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_ec);
      dice::ref2::io::(anonymous_namespace)::consoleObject410._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject410._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject410._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject411._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._12_4_ = s_copyFile_086a0f6c;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._0_4_ = &PTR__ConsoleClass411_086f7508
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject411[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject411[0xa0] = 0;
      local_f0 = dice::ref2::io::(anonymous_namespace)::consoleObject411;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_f0);
      dice::ref2::io::(anonymous_namespace)::consoleObject411._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject411._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject411._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject412._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._12_4_ = s_addMergeDirectory_086a0f5a;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._0_4_ = &PTR__ConsoleClass412_086f7488
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject412[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject412[0xa0] = 0;
      local_f4 = dice::ref2::io::(anonymous_namespace)::consoleObject412;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_f4);
      dice::ref2::io::(anonymous_namespace)::consoleObject412._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject412._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject412._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject413._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._12_4_ =
           s_removeMergeDirectory_086a0f45;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._0_4_ = &PTR__ConsoleClass413_086f7408
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject413[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._20_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject413[0xa0] = 0;
      local_f8 = dice::ref2::io::(anonymous_namespace)::consoleObject413;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_f8);
      dice::ref2::io::(anonymous_namespace)::consoleObject413._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject413._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject414._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._12_4_ = s_addPathOverload_086a0f35;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._0_4_ = &PTR__ConsoleClass414_086f7388
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject414[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject414[0xa0] = 0;
      local_fc = dice::ref2::io::(anonymous_namespace)::consoleObject414;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_fc);
      dice::ref2::io::(anonymous_namespace)::consoleObject414._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject414._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject414._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject415._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._12_4_ = s_removePathOverload_086a0f22
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._0_4_ = &PTR__ConsoleClass415_086f7308
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject415[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._20_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._24_4_ = 2;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject415[0xa0] = 0;
      local_100 = dice::ref2::io::(anonymous_namespace)::consoleObject415;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_100);
      dice::ref2::io::(anonymous_namespace)::consoleObject415._80_4_ = s_std__string_08666130;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject415._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject415._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::
                  FileChangeManagerfullAccessSetConsoleClassDefaults,"FileChangeManager",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject418._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._12_4_ = s_delayTime_086a0f18;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._0_4_ = &PTR__ConsoleClass418_086f7288
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject418[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._76_4_ = s_float_0866617a;
      dice::ref2::io::(anonymous_namespace)::consoleObject418[0xa0] = 0;
      local_104 = dice::ref2::io::(anonymous_namespace)::consoleObject418;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_104);
      dice::ref2::io::(anonymous_namespace)::consoleObject418._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject418._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject419._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._12_4_ = s_enable_0867df7e;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._0_4_ = &PTR__ConsoleClass419_086f7208
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject419[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject419[0xa0] = 0;
      local_108 = dice::ref2::io::(anonymous_namespace)::consoleObject419;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_108);
      dice::ref2::io::(anonymous_namespace)::consoleObject419._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject419._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::
                  ResourceManagerfullAccessSetConsoleClassDefaults,"ResourceManager",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject422._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._12_4_ = s_memoryLimit_086a0f0c;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._0_4_ = &PTR__ConsoleClass422_086f7188
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject422[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._76_4_ = (int)"ref2::uint" + 6;
      dice::ref2::io::(anonymous_namespace)::consoleObject422[0xa0] = 0;
      local_10c = dice::ref2::io::(anonymous_namespace)::consoleObject422;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_10c);
      dice::ref2::io::(anonymous_namespace)::consoleObject422._80_4_ = (int)"ref2::uint" + 6;
      std::string::string((string *)local_3c,"uint",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject422._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject423._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._12_4_ =
           s_tempPrintPriorityList_086a0ef6;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._0_4_ = &PTR__ConsoleClass423_086f7108
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject423[0xa1] = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._4_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._24_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._76_4_ = &DAT_086a87ea;
      dice::ref2::io::(anonymous_namespace)::consoleObject423[0xa0] = 0;
      local_110 = dice::ref2::io::(anonymous_namespace)::consoleObject423;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::io::(anonymous_namespace)::myList,local_2c,&local_110);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::io::(anonymous_namespace)::BitStreamfullAccessSetConsoleClassDefaults,
                 "BitStream",2);
      dice::ref2::io::(anonymous_namespace)::consoleObject429._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::io::(anonymous_namespace)::myList;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._12_4_ =
           s_relativeCompressionEnabled_086a0ed1;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._0_4_ = &PTR__ConsoleClass429_086f7088
      ;
      dice::ref2::io::(anonymous_namespace)::consoleObject429[0xa1] = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._4_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._20_4_ = 0;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._24_4_ = 1;
      dice::ref2::io::(anonymous_namespace)::consoleObject429._76_4_ = &DAT_08666197;
      dice::ref2::io::(anonymous_namespace)::consoleObject429[0xa0] = 0;
      local_114 = dice::ref2::io::(anonymous_namespace)::consoleObject429;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::io::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_114);
      dice::ref2::io::(anonymous_namespace)::consoleObject429._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::io::(anonymous_namespace)::consoleObject429._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject429._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject423._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject422._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject419._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject418._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject415._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject414._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject413._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject412._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject411._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject410._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject409._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject408._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject405._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject400._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject399._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject398._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject396._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject395._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject393._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject392._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject390._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject389._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject387._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject386._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject382._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject381._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject338._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject337._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject336._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject335._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject334._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject333._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject331._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject330._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject329._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject327._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject326._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject325._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject323._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject318._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject316._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject315._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject314._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject312._0_4_ = &PTR__ConsoleClass312_086f8688
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject312._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject312._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject312);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject311._0_4_ = &PTR__ConsoleClass311_086f8708
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject311._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject311._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject311);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject310._0_4_ = &PTR__ConsoleClass310_086f8788
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject310._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject310._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject310);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject309._0_4_ = &PTR__ConsoleClass309_086f8808
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject309._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject309._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject309);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject307._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject305._0_4_ = &PTR__ConsoleClass305_086f8908
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject305._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject305._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject305);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject304._0_4_ = &PTR__ConsoleClass304_086f8988
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject304._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject304._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject304);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject302._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject301._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::io::(anonymous_namespace)::consoleObject300._0_4_ = &PTR__ConsoleClass300_086f8b08
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject300._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject300._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject300);
    }
    if (param_1 == 0) {
      dice::ref2::io::(anonymous_namespace)::consoleObject293._0_4_ = &PTR__ConsoleClass293_086f8b88
      ;
      paVar1 = (allocator *)(dice::ref2::io::(anonymous_namespace)::consoleObject293._164_4_ + -0xc)
      ;
      LOCK();
      piVar2 = (int *)(dice::ref2::io::(anonymous_namespace)::consoleObject293._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::io::(anonymous_namespace)::consoleObject293);
    }
    if (param_1 == 0) {
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::io::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::io::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

