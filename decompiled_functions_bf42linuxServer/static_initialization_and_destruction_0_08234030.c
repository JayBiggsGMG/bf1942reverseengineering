// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08234030


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 *local_7c;
  undefined1 *local_78;
  undefined1 *local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined1 *local_68;
  undefined1 *local_64;
  undefined1 *local_60;
  string local_5c [16];
  void *local_4c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      if (dice::ref2::BaseMatrix4<float>::getIdentity()::identity == '\0') {
        local_2c = 0x3f800000;
        local_28 = 0;
        local_24 = 0;
        local_20 = 0;
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  (local_3c,0.0,1.0,0.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_4c,0.0,0.0,1.0,0.0);
        dice::ref2::BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                  ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_5c,0.0,0.0,0.0,1.0);
        dice::ref2::BaseMatrix4<float>::set
                  ((BaseMatrix4<float> *)&dice::ref2::BaseMatrix4<float>::getIdentity()::identity,
                   (BaseVector4 *)&local_2c,(BaseVector4 *)local_3c,(BaseVector4 *)local_4c,
                   (BaseVector4 *)local_5c);
        dice::ref2::BaseMatrix4<float>::getIdentity()::identity = '\x01';
      }
      puVar2 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar3 = &dice::ref2::world::idMat;
      for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    if (param_1 == 1) {
      dice::ref2::world::(anonymous_namespace)::objTemplNetworkList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::objTemplNetworkList =
           dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::objTemplNetworkList + 4) =
           dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::GamefullAccessSetConsoleClassDefaults,
                 "Game",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject124._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._12_4_ =
           s_globalPredictionMode_08682bbe;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._0_4_ =
           &PTR__ConsoleClass124_086d8e88;
      dice::ref2::world::(anonymous_namespace)::consoleObject124[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._76_4_ =
           (int)"globalPredictionMode" + 6;
      dice::ref2::world::(anonymous_namespace)::consoleObject124[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject124;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_60);
      dice::ref2::world::(anonymous_namespace)::consoleObject124._80_4_ =
           (int)"globalPredictionMode" + 6;
      std::string::string(local_5c,"PredictionMode",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject124._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  NetworkableInfofullAccessSetConsoleClassDefaults,"NetworkableInfo",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject127._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._12_4_ = s_createNewInfo_08682ba0;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._0_4_ =
           &PTR__ConsoleClass127_086d8e08;
      dice::ref2::world::(anonymous_namespace)::consoleObject127[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject127[0xa0] = 0;
      local_64 = dice::ref2::world::(anonymous_namespace)::consoleObject127;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_64);
      dice::ref2::world::(anonymous_namespace)::consoleObject127._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject127._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject128._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._12_4_ = s_deleteInfo_08682b95;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._0_4_ =
           &PTR__ConsoleClass128_086d8d88;
      dice::ref2::world::(anonymous_namespace)::consoleObject128[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject128[0xa0] = 0;
      local_68 = dice::ref2::world::(anonymous_namespace)::consoleObject128;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_68);
      dice::ref2::world::(anonymous_namespace)::consoleObject128._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject128._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject129._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._12_4_ =
           s_setPredictionMode_08682b83;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._0_4_ =
           &PTR__ConsoleClass129_086d8d08;
      dice::ref2::world::(anonymous_namespace)::consoleObject129[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject129[0xa0] = 0;
      local_6c = dice::ref2::world::(anonymous_namespace)::consoleObject129;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_6c);
      dice::ref2::world::(anonymous_namespace)::consoleObject129._80_4_ =
           (int)"globalPredictionMode" + 6;
      std::string::string(local_5c,"PredictionMode",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject129._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject130._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._12_4_ = s_setBasePriority_08682b73
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._0_4_ =
           &PTR__ConsoleClass130_086d8c88;
      dice::ref2::world::(anonymous_namespace)::consoleObject130[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject130[0xa0] = 0;
      local_70 = dice::ref2::world::(anonymous_namespace)::consoleObject130;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_70);
      dice::ref2::world::(anonymous_namespace)::consoleObject130._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject130._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject131._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._12_4_ = s_setIsUnique_08682b67;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._0_4_ =
           &PTR__ConsoleClass131_086d8c08;
      dice::ref2::world::(anonymous_namespace)::consoleObject131[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject131[0xa0] = 0;
      local_74 = dice::ref2::world::(anonymous_namespace)::consoleObject131;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_74);
      dice::ref2::world::(anonymous_namespace)::consoleObject131._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject131._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject132._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._12_4_ =
           s_setForceNetworkableId_08682b51;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._0_4_ =
           &PTR__ConsoleClass132_086d8b88;
      dice::ref2::world::(anonymous_namespace)::consoleObject132[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject132[0xa0] = 0;
      local_78 = dice::ref2::world::(anonymous_namespace)::consoleObject132;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_78);
      dice::ref2::world::(anonymous_namespace)::consoleObject132._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject132._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject133._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplNetworkList;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._12_4_ = s_enableSpringFix_08682b41
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._0_4_ =
           &PTR__ConsoleClass133_086d8b08;
      dice::ref2::world::(anonymous_namespace)::consoleObject133[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject133._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject133[0xa0] = 0;
      local_7c = dice::ref2::world::(anonymous_namespace)::consoleObject133;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,
                 (allocator *)local_4c,&local_7c);
      dice::ref2::world::(anonymous_namespace)::consoleObject133._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar1 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject133._120_4_ = (iVar1 == 0) - 1;
      std::string::~string(local_5c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject133._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject132._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject131._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject130._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject129._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject128._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject127._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject124._0_4_ =
           &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::objTemplNetworkList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::objTemplNetworkList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

