// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0844F7C0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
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
      dice::ref2::tool::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::tool::(anonymous_namespace)::myList =
           dice::ref2::tool::(anonymous_namespace)::myList;
      *(void **)((int)dice::ref2::tool::(anonymous_namespace)::myList + 4) =
           dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::tool::(anonymous_namespace)::ObjectfullAccessSetConsoleClassDefaults,
                 "Object",2);
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._12_4_ = s_create_086770b2;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._0_4_ =
           &PTR__ConsoleClass216_086fb568;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._24_4_ = 3;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._76_4_ = s_world__IObject__08676f28;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216[0xa0] = 0;
      local_40 = dice::ref2::tool::(anonymous_namespace)::consoleObject216;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (string *)local_3c,&local_40);
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._84_4_ =
           (int)"dice::ref2::Pos3" + 0xc;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._88_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Pos3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._12_4_ =
           (int)"No valid zone is active" + 0x11;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._0_4_ =
           &PTR__ConsoleClass221_086fb4e8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._4_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._76_4_ = s_world__IObject__08676f28;
      dice::ref2::tool::(anonymous_namespace)::consoleObject221[0xa0] = 0;
      local_44 = dice::ref2::tool::(anonymous_namespace)::consoleObject221;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._12_4_ = (int)"/proc/cpuinfo" + 9;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._0_4_ =
           &PTR__ConsoleClass222_086fb468;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222[0xa0] = 0;
      local_48 = dice::ref2::tool::(anonymous_namespace)::consoleObject222;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._12_4_ = (int)"Object.delete" + 7;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._0_4_ =
           &PTR__ConsoleClass224_086fb3e8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224[0xa0] = 0;
      local_4c = dice::ref2::tool::(anonymous_namespace)::consoleObject224;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_4c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._12_4_ = s_deleteAll_08681971;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._0_4_ =
           &PTR__ConsoleClass225_086fb368;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject225[0xa0] = 0;
      local_50 = dice::ref2::tool::(anonymous_namespace)::consoleObject225;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,local_2c,&local_50);
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._12_4_ = &DAT_0866612b;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._0_4_ =
           &PTR__ConsoleClass226_086fb2e8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject226[0xa0] = 0;
      local_54 = dice::ref2::tool::(anonymous_namespace)::consoleObject226;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,local_2c,&local_54);
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._12_4_ = s_printScript_0868197b;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._0_4_ =
           &PTR__ConsoleClass227_086fb268;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject227[0xa0] = 0;
      local_58 = dice::ref2::tool::(anonymous_namespace)::consoleObject227;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_58);
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._12_4_ =
           s_listObjectsOfTemplate_086a4a79;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._0_4_ =
           &PTR__ConsoleClass228_086fb1e8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228[0xa0] = 0;
      local_5c = dice::ref2::tool::(anonymous_namespace)::consoleObject228;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._12_4_ =
           (int)"Not zero list at start" + 0x11;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._0_4_ =
           &PTR__ConsoleClass229_086fb168;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229[0xa0] = 0;
      local_60 = dice::ref2::tool::(anonymous_namespace)::consoleObject229;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._12_4_ = &DAT_086a4672;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._0_4_ =
           &PTR__ConsoleClass230_086fb0e8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230[0xa0] = 0;
      local_64 = dice::ref2::tool::(anonymous_namespace)::consoleObject230;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_64);
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._12_4_ = s_saveAll_0867708f;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._0_4_ =
           &PTR__ConsoleClass231_086fb068;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._76_4_ = &DAT_08666197;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231[0xa0] = 0;
      local_68 = dice::ref2::tool::(anonymous_namespace)::consoleObject231;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_68);
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._12_4_ = s_loadAll_086a4a41;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._0_4_ =
           &PTR__ConsoleClass232_086fafe8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._76_4_ = &DAT_08666197;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232[0xa0] = 0;
      local_6c = dice::ref2::tool::(anonymous_namespace)::consoleObject232;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_6c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._164_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._168_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._172_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._12_4_ =
           s_setObjectToGround_086a4a67;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._0_4_ =
           &PTR__ConsoleClass233_086faf68;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233[0xa0] = 0;
      local_70 = dice::ref2::tool::(anonymous_namespace)::consoleObject233;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_70);
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._80_4_ = s_world__IObject__08676f28;
      std::string::string((string *)local_3c,"world::IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._164_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._168_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._172_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._12_4_ = s_getGroundPos_086a4a5a;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._0_4_ =
           &PTR__ConsoleClass234_086faee8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::tool::(anonymous_namespace)::consoleObject234[0xa0] = 0;
      local_74 = dice::ref2::tool::(anonymous_namespace)::consoleObject234;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_74);
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._12_4_ = s_defaultSaveFile_086a4a31;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086fae68;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._4_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236[0xa0] = 0;
      local_78 = dice::ref2::tool::(anonymous_namespace)::consoleObject236;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_78);
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::tool::(anonymous_namespace)::
                  ObjectTemplatefullAccessSetConsoleClassDefaults,"ObjectTemplate",2);
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._12_4_ =
           (int)"No valid zone is active" + 0x11;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._0_4_ =
           &PTR__ConsoleClass241_086fade8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._4_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._76_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      dice::ref2::tool::(anonymous_namespace)::consoleObject241[0xa0] = 0;
      local_7c = dice::ref2::tool::(anonymous_namespace)::consoleObject241;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_7c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._12_4_ = (int)"/proc/cpuinfo" + 9;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._0_4_ =
           &PTR__ConsoleClass242_086fad68;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242[0xa0] = 0;
      local_80 = dice::ref2::tool::(anonymous_namespace)::consoleObject242;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_80);
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._12_4_ = (int)"Object.delete" + 7;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._0_4_ =
           &PTR__ConsoleClass243_086face8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243[0xa0] = 0;
      local_84 = dice::ref2::tool::(anonymous_namespace)::consoleObject243;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_84);
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._12_4_ = s_update_086a4a53;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._0_4_ =
           &PTR__ConsoleClass244_086fac68;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244[0xa0] = 0;
      local_88 = dice::ref2::tool::(anonymous_namespace)::consoleObject244;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_88);
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._12_4_ = s_updateAll_086a4a49;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._0_4_ =
           &PTR__ConsoleClass245_086fabe8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject245[0xa0] = 0;
      local_8c = dice::ref2::tool::(anonymous_namespace)::consoleObject245;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,local_2c,&local_8c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._12_4_ = &DAT_0866612b;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._0_4_ =
           &PTR__ConsoleClass246_086fab68;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject246[0xa0] = 0;
      local_90 = dice::ref2::tool::(anonymous_namespace)::consoleObject246;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_90);
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._12_4_ = s_printScript_0868197b;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._0_4_ =
           &PTR__ConsoleClass247_086faae8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247[0xa0] = 0;
      local_94 = dice::ref2::tool::(anonymous_namespace)::consoleObject247;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_94);
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._12_4_ = s_saveAll_0867708f;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._0_4_ =
           &PTR__ConsoleClass248_086faa68;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._76_4_ = &DAT_08666197;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248[0xa0] = 0;
      local_98 = dice::ref2::tool::(anonymous_namespace)::consoleObject248;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,local_2c,&local_98);
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._12_4_ = &DAT_086a4677;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._0_4_ =
           &PTR__ConsoleClass249_086fa9e8;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._76_4_ = &DAT_08666197;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249[0xa0] = 0;
      local_9c = dice::ref2::tool::(anonymous_namespace)::consoleObject249;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_9c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._12_4_ = s_loadAll_086a4a41;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._0_4_ =
           &PTR__ConsoleClass250_086fa968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._76_4_ = &DAT_08666197;
      dice::ref2::tool::(anonymous_namespace)::consoleObject250[0xa0] = 0;
      local_a0 = dice::ref2::tool::(anonymous_namespace)::consoleObject250;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,local_2c,&local_a0);
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._12_4_ =
           (int)"invalid block type" + 0xe;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._0_4_ =
           &PTR__ConsoleClass251_086fa8e8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject251[0xa0] = 0;
      local_a4 = dice::ref2::tool::(anonymous_namespace)::consoleObject251;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a4);
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._80_4_ =
           s_const_world__IObjectTemplate__08676f5e;
      std::string::string((string *)local_3c,"const world::IObjectTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._12_4_ = s_defaultSaveFile_086a4a31;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._0_4_ =
           &PTR__ConsoleClass253_086fa868;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::myList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._164_4_ = &DAT_0871273c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253[0xa1] = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._4_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._76_4_ = s_std__string_08666130;
      dice::ref2::tool::(anonymous_namespace)::consoleObject253[0xa0] = 0;
      local_a8 = dice::ref2::tool::(anonymous_namespace)::consoleObject253;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_a8);
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject253._0_4_ =
           &PTR__ConsoleClass253_086fa868;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject253._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject253._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject253)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject251._0_4_ =
           &PTR__ConsoleClass251_086fa8e8;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject251._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject251._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject251)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject250._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject249._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject248._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject247._0_4_ =
           &PTR__ConsoleClass247_086faae8;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject247._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject247._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject247)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject246._0_4_ =
           &PTR__ConsoleClass246_086fab68;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject246._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject246._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject246)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject245._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject244._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject243._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject242._0_4_ =
           &PTR__ConsoleClass242_086fad68;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject242._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject242._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject242)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject241._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086fae68;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject236._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject236._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject236)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject234._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject233._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject232._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject231._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject230._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject229._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject228._0_4_ =
           &PTR__ConsoleClass228_086fb1e8;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject228._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject228._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject228)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject227._0_4_ =
           &PTR__ConsoleClass227_086fb268;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject227._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject227._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject227)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject226._0_4_ =
           &PTR__ConsoleClass226_086fb2e8;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject226._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject226._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject226)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject225._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject224._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject222._0_4_ =
           &PTR__ConsoleClass222_086fb468;
      paVar1 = (allocator *)
               (dice::ref2::tool::(anonymous_namespace)::consoleObject222._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::tool::(anonymous_namespace)::consoleObject222._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::tool::(anonymous_namespace)::consoleObject222)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject221._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject216._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::tool::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::tool::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

