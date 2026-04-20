// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x0837E630


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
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
      dice::ref2::geom::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::geom::(anonymous_namespace)::myList =
           dice::ref2::geom::(anonymous_namespace)::myList;
      *(void **)((int)dice::ref2::geom::(anonymous_namespace)::myList + 4) =
           dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  GeometryTemplatefullAccessSetConsoleClassDefaults,"GeometryTemplate",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._12_4_ = s_saveAll_0867708f;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._0_4_ =
           &PTR__ConsoleClass231_086f1468;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231[0xa0] = 0;
      local_40 = dice::ref2::geom::(anonymous_namespace)::consoleObject231;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((allocator *)local_2c,&dice::ref2::geom::(anonymous_namespace)::myList,
                 (string *)local_3c,&local_40);
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._12_4_ = s_create_086770b2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._0_4_ =
           &PTR__ConsoleClass232_086f13e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._20_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._24_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._76_4_ =
           s_IGeometryTemplate__0869abba;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232[0xa0] = 0;
      local_44 = dice::ref2::geom::(anonymous_namespace)::consoleObject232;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._80_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._12_4_ = s_printScript_0868197b;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._0_4_ =
           &PTR__ConsoleClass233_086f1368;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233[0xa0] = 0;
      local_48 = dice::ref2::geom::(anonymous_namespace)::consoleObject233;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,local_2c,&local_48);
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._12_4_ = s_deleteAll_08681971;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._0_4_ =
           &PTR__ConsoleClass234_086f12e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234[0xa0] = 0;
      local_4c = dice::ref2::geom::(anonymous_namespace)::consoleObject234;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,local_2c,&local_4c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._12_4_ =
           (int)"No valid zone is active" + 0x11;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._0_4_ =
           &PTR__ConsoleClass235_086f1268;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._76_4_ =
           s_IGeometryTemplate__0869abba;
      dice::ref2::geom::(anonymous_namespace)::consoleObject235[0xa0] = 0;
      local_50 = dice::ref2::geom::(anonymous_namespace)::consoleObject235;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._80_4_ =
           s_IGeometryTemplate__0869abba;
      std::string::string((string *)local_3c,"IGeometryTemplate*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086f11e8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._4_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236[0xa0] = 0;
      local_54 = dice::ref2::geom::(anonymous_namespace)::consoleObject236;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,local_2c,&local_54);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::ObjectfullAccessSetConsoleClassDefaults,
                 "Object",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::myList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._12_4_ =
           s_geometry_template_0869aba8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._0_4_ =
           &PTR__ConsoleClass240_086f1168;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._4_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._76_4_ =
           s_IGeometryTemplate__0869abba;
      dice::ref2::geom::(anonymous_namespace)::consoleObject240[0xa0] = 0;
      local_58 = dice::ref2::geom::(anonymous_namespace)::consoleObject240;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::geom::(anonymous_namespace)::myList,local_2c,&local_58);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject240._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086f11e8;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject236._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject236._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject236)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject235._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject234._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject233._0_4_ =
           &PTR__ConsoleClass233_086f1368;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject233._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject233._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject233)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject232._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject231._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::geom::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::geom::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

