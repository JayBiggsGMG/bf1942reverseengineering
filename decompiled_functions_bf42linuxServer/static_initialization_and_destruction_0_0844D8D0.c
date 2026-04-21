// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0844D8D0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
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
      dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList =
           dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      *(void **)((int)dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList + 4) =
           dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::tool::(anonymous_namespace)::
                  ToolBenchmarkfullAccessSetConsoleClassDefaults,"ToolBenchmark",2);
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._12_4_ = s_setActive_08689b39;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._0_4_ = &PTR__ConsoleClass68_086fa748
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68[0xa0] = 0;
      local_40 = dice::ref2::tool::(anonymous_namespace)::consoleObject68;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (string *)local_3c,&local_40);
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._12_4_ = s_addSplinePoint_086a469d;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._0_4_ = &PTR__ConsoleClass69_086fa6c8
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69[0xa0] = 0;
      local_44 = dice::ref2::tool::(anonymous_namespace)::consoleObject69;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._12_4_ =
           s_clearAllSplinePoints_086a4688;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._0_4_ = &PTR__ConsoleClass70_086fa648
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70[0xa0] = 0;
      local_48 = dice::ref2::tool::(anonymous_namespace)::consoleObject70;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,local_2c,
                 &local_48);
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._12_4_ = s_buildSpline_086a467c;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._0_4_ = &PTR__ConsoleClass71_086fa5c8
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71[0xa0] = 0;
      local_4c = dice::ref2::tool::(anonymous_namespace)::consoleObject71;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,local_2c,
                 &local_4c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._12_4_ = &DAT_086a4677;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._0_4_ = &PTR__ConsoleClass72_086fa548
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72[0xa0] = 0;
      local_50 = dice::ref2::tool::(anonymous_namespace)::consoleObject72;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._12_4_ =
           (int)"Not zero list at start" + 0x11;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._0_4_ = &PTR__ConsoleClass73_086fa4c8
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73[0xa0] = 0;
      local_54 = dice::ref2::tool::(anonymous_namespace)::consoleObject73;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (allocator *)local_2c,&local_54);
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._12_4_ = &DAT_086a4672;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._0_4_ = &PTR__ConsoleClass74_086fa448
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._20_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._24_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74[0xa0] = 0;
      local_58 = dice::ref2::tool::(anonymous_namespace)::consoleObject74;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,local_2c,
                 &local_58);
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._12_4_ = s_setSpeed_086969db;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._0_4_ = &PTR__ConsoleClass75_086fa3c8
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75[0xa0] = 0;
      local_5c = dice::ref2::tool::(anonymous_namespace)::consoleObject75;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._12_4_ = s_showSpline_086a4667;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._0_4_ = &PTR__ConsoleClass76_086fa348
      ;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76[0xa1] = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._4_4_ = 0;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._20_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._24_4_ = 1;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._76_4_ = &DAT_086a87ea;
      dice::ref2::tool::(anonymous_namespace)::consoleObject76[0xa0] = 0;
      local_60 = dice::ref2::tool::(anonymous_namespace)::consoleObject76;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::tool::(anonymous_namespace)::consoleObject76._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject75._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject74._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject73._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject72._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject71._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject70._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject69._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::tool::(anonymous_namespace)::consoleObject68._0_4_ = &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::tool::(anonymous_namespace)::toolBenchmarkList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

