// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08240B60


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_44;
  undefined1 *local_40;
  void *local_3c [4];
  void *local_2c [7];
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::ref2::world::(anonymous_namespace)::objTemplPortalList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::objTemplPortalList =
           dice::ref2::world::(anonymous_namespace)::objTemplPortalList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::objTemplPortalList + 4) =
           dice::ref2::world::(anonymous_namespace)::objTemplPortalList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::PortalfullAccessSetConsoleClassDefaults,
                 "Portal",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::world::(anonymous_namespace)::objTemplPortalList;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._12_4_ = s_showStats_08683680;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._0_4_ =
           &PTR__ConsoleClass30_086d9508;
      dice::ref2::world::(anonymous_namespace)::consoleObject30[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject30[0xa0] = 0;
      local_40 = dice::ref2::world::(anonymous_namespace)::consoleObject30;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::world::(anonymous_namespace)::objTemplPortalList
                 ,(string *)local_3c,&local_40);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject30._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::objTemplPortalList;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._12_4_ = s_debugLevel_08683675;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._0_4_ =
           &PTR__ConsoleClass31_086d9488;
      dice::ref2::world::(anonymous_namespace)::consoleObject31[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject31._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject31[0xa0] = 0;
      local_44 = dice::ref2::world::(anonymous_namespace)::consoleObject31;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::world::(anonymous_namespace)::objTemplPortalList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar1 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject31._120_4_ = (iVar1 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject31._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject30._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::objTemplPortalList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::objTemplPortalList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

