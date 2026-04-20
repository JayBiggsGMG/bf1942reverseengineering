// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x082214F0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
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
      puVar4 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar5 = &dice::ref2::world::idMat;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    if (param_1 == 1) {
      dice::ref2::world::(anonymous_namespace)::objTemplLodList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::objTemplLodList =
           dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::objTemplLodList + 4) =
           dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  RendererfullAccessSetConsoleClassDefaults,"Renderer",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject231._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._12_4_ =
           s_lodObjectDistanceLodFactor_0868199b;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._0_4_ =
           &PTR__ConsoleClass231_086d8428;
      dice::ref2::world::(anonymous_namespace)::consoleObject231[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject231[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject231;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_60);
      dice::ref2::world::(anonymous_namespace)::consoleObject231._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject231._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  LodSelectorTemplatefullAccessSetConsoleClassDefaults,"LodSelectorTemplate",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject235._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._12_4_ = s_saveAll_0867708f;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._0_4_ =
           &PTR__ConsoleClass235_086d83a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject235[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject235[0xa0] = 0;
      local_64 = dice::ref2::world::(anonymous_namespace)::consoleObject235;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_64);
      dice::ref2::world::(anonymous_namespace)::consoleObject235._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject235._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject236._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._12_4_ = s_create_086770b2;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086d8328;
      dice::ref2::world::(anonymous_namespace)::consoleObject236[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._76_4_ =
           s_ILodSelectorTemplate__0868195b;
      dice::ref2::world::(anonymous_namespace)::consoleObject236[0xa0] = 0;
      local_68 = dice::ref2::world::(anonymous_namespace)::consoleObject236;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_68);
      dice::ref2::world::(anonymous_namespace)::consoleObject236._80_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject236._84_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject236._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject236._124_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject237._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._12_4_ = s_printScript_0868197b;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._0_4_ =
           &PTR__ConsoleClass237_086d82a8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject237._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject237[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject237[0xa0] = 0;
      local_6c = dice::ref2::world::(anonymous_namespace)::consoleObject237;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_6c);
      dice::ref2::world::(anonymous_namespace)::consoleObject238._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._12_4_ = s_deleteAll_08681971;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._0_4_ =
           &PTR__ConsoleClass238_086d8228;
      dice::ref2::world::(anonymous_namespace)::consoleObject238[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject238[0xa0] = 0;
      local_70 = dice::ref2::world::(anonymous_namespace)::consoleObject238;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_70);
      dice::ref2::world::(anonymous_namespace)::consoleObject239._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._12_4_ =
           (int)"No valid zone is active" + 0x11;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._0_4_ =
           &PTR__ConsoleClass239_086d81a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject239[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject239._76_4_ =
           s_ILodSelectorTemplate__0868195b;
      dice::ref2::world::(anonymous_namespace)::consoleObject239[0xa0] = 0;
      local_74 = dice::ref2::world::(anonymous_namespace)::consoleObject239;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_74);
      dice::ref2::world::(anonymous_namespace)::consoleObject239._80_4_ =
           s_ILodSelectorTemplate__0868195b;
      std::string::string(local_5c,"ILodSelectorTemplate*",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject239._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject240._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._0_4_ =
           &PTR__ConsoleClass240_086d8128;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject240._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject240[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._4_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject240._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject240[0xa0] = 0;
      local_78 = dice::ref2::world::(anonymous_namespace)::consoleObject240;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_78);
      dice::ref2::world::(anonymous_namespace)::consoleObject242._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._12_4_ = (int)"fs_basepath" + 7;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._0_4_ =
           &PTR__ConsoleClass242_086d80a8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject242._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject242[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject242[0xa0] = 0;
      local_7c = dice::ref2::world::(anonymous_namespace)::consoleObject242;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_7c);
      dice::ref2::world::(anonymous_namespace)::consoleObject242._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject242._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject244._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._12_4_ = s_addLodDistance_0868192a;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._0_4_ =
           &PTR__ConsoleClass244_086d8028;
      dice::ref2::world::(anonymous_namespace)::consoleObject244[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject244[0xa0] = 0;
      local_80 = dice::ref2::world::(anonymous_namespace)::consoleObject244;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_80);
      dice::ref2::world::(anonymous_namespace)::consoleObject244._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject244._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject245._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._12_4_ = s_getLodDistance_0868191b;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._0_4_ =
           &PTR__ConsoleClass245_086d7fa8;
      dice::ref2::world::(anonymous_namespace)::consoleObject245[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject245[0xa0] = 0;
      local_84 = dice::ref2::world::(anonymous_namespace)::consoleObject245;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_84);
      dice::ref2::world::(anonymous_namespace)::consoleObject245._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject245._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject246._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._12_4_ =
           s_getLodLevelCount_0868190a;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._0_4_ =
           &PTR__ConsoleClass246_086d7f28;
      dice::ref2::world::(anonymous_namespace)::consoleObject246[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject246[0xa0] = 0;
      local_88 = dice::ref2::world::(anonymous_namespace)::consoleObject246;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_88);
      dice::ref2::world::(anonymous_namespace)::consoleObject248._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._12_4_ =
           s_addLodComparison_08681939;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._0_4_ =
           &PTR__ConsoleClass248_086d7ea8;
      dice::ref2::world::(anonymous_namespace)::consoleObject248[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject248[0xa0] = 0;
      local_8c = dice::ref2::world::(anonymous_namespace)::consoleObject248;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_8c);
      dice::ref2::world::(anonymous_namespace)::consoleObject248._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject248._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject249._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._12_4_ =
           s_getLodComparison_0868194a;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._0_4_ =
           &PTR__ConsoleClass249_086d7e28;
      dice::ref2::world::(anonymous_namespace)::consoleObject249[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject249[0xa0] = 0;
      local_90 = dice::ref2::world::(anonymous_namespace)::consoleObject249;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_90);
      dice::ref2::world::(anonymous_namespace)::consoleObject249._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject249._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject250._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._12_4_ =
           s_getLodLevelCount_0868190a;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._0_4_ =
           &PTR__ConsoleClass250_086d7da8;
      dice::ref2::world::(anonymous_namespace)::consoleObject250[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject250[0xa0] = 0;
      local_94 = dice::ref2::world::(anonymous_namespace)::consoleObject250;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_94);
      dice::ref2::world::(anonymous_namespace)::consoleObject252._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._12_4_ =
           s_addLodComparison_08681939;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._0_4_ =
           &PTR__ConsoleClass252_086d7d28;
      dice::ref2::world::(anonymous_namespace)::consoleObject252[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject252[0xa0] = 0;
      local_98 = dice::ref2::world::(anonymous_namespace)::consoleObject252;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_98);
      dice::ref2::world::(anonymous_namespace)::consoleObject252._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject252._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject253._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._12_4_ = s_addLodDistance_0868192a;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._0_4_ =
           &PTR__ConsoleClass253_086d7ca8;
      dice::ref2::world::(anonymous_namespace)::consoleObject253[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject253[0xa0] = 0;
      local_9c = dice::ref2::world::(anonymous_namespace)::consoleObject253;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_9c);
      dice::ref2::world::(anonymous_namespace)::consoleObject253._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject253._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject254._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._12_4_ =
           s_getLodComparison_0868194a;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._0_4_ =
           &PTR__ConsoleClass254_086d7c28;
      dice::ref2::world::(anonymous_namespace)::consoleObject254[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject254[0xa0] = 0;
      local_a0 = dice::ref2::world::(anonymous_namespace)::consoleObject254;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_a0);
      dice::ref2::world::(anonymous_namespace)::consoleObject254._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject254._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject255._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._12_4_ =
           s_getLodLevelCount_0868190a;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._0_4_ =
           &PTR__ConsoleClass255_086d7ba8;
      dice::ref2::world::(anonymous_namespace)::consoleObject255[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject255[0xa0] = 0;
      local_a4 = dice::ref2::world::(anonymous_namespace)::consoleObject255;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_a4);
      dice::ref2::world::(anonymous_namespace)::consoleObject257._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._12_4_ =
           s_addLodComparison_08681939;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._0_4_ =
           &PTR__ConsoleClass257_086d7b28;
      dice::ref2::world::(anonymous_namespace)::consoleObject257[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject257[0xa0] = 0;
      local_a8 = dice::ref2::world::(anonymous_namespace)::consoleObject257;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_a8);
      dice::ref2::world::(anonymous_namespace)::consoleObject257._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject257._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject258._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._12_4_ = s_addLodDistance_0868192a;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._0_4_ =
           &PTR__ConsoleClass258_086d7aa8;
      dice::ref2::world::(anonymous_namespace)::consoleObject258[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject258[0xa0] = 0;
      local_ac = dice::ref2::world::(anonymous_namespace)::consoleObject258;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_ac);
      dice::ref2::world::(anonymous_namespace)::consoleObject258._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject258._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject259._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._12_4_ = s_getLodDistance_0868191b;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._0_4_ =
           &PTR__ConsoleClass259_086d7a28;
      dice::ref2::world::(anonymous_namespace)::consoleObject259[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject259[0xa0] = 0;
      local_b0 = dice::ref2::world::(anonymous_namespace)::consoleObject259;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_b0);
      dice::ref2::world::(anonymous_namespace)::consoleObject259._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject259._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject260._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._12_4_ =
           s_getLodLevelCount_0868190a;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._0_4_ =
           &PTR__ConsoleClass260_086d79a8;
      dice::ref2::world::(anonymous_namespace)::consoleObject260[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject260[0xa0] = 0;
      local_b4 = dice::ref2::world::(anonymous_namespace)::consoleObject260;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,local_4c,
                 &local_b4);
      dice::ref2::world::(anonymous_namespace)::consoleObject261._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._12_4_ = s_hasDestroyedLod_086818fa
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._0_4_ =
           &PTR__ConsoleClass261_086d7928;
      dice::ref2::world::(anonymous_namespace)::consoleObject261[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject261._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject261[0xa0] = 0;
      local_b8 = dice::ref2::world::(anonymous_namespace)::consoleObject261;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_b8);
      dice::ref2::world::(anonymous_namespace)::consoleObject261._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject261._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  ObjectTemplatefullAccessSetConsoleClassDefaults,"ObjectTemplate",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject264._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._12_4_ = s_lodSelector_086818ee;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._0_4_ =
           &PTR__ConsoleClass264_086d78a8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject264._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplLodList;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject264[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject264._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject264[0xa0] = 0;
      local_bc = dice::ref2::world::(anonymous_namespace)::consoleObject264;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplLodList,
                 (allocator *)local_4c,&local_bc);
      dice::ref2::world::(anonymous_namespace)::consoleObject264._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject264._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject264._0_4_ =
           &PTR__ConsoleClass264_086d78a8;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject264._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject264._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject264
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject261._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject260._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject259._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject258._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject257._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject255._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject254._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject253._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject252._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject250._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject249._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject248._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject246._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject245._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject244._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject242._0_4_ =
           &PTR__ConsoleClass242_086d80a8;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject242._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject242._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject242
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject240._0_4_ =
           &PTR__ConsoleClass240_086d8128;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject240._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject240._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject240
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject239._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject238._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject237._0_4_ =
           &PTR__ConsoleClass237_086d82a8;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject237._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject237._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject237
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject235._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject231._0_4_ =
           &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::objTemplLodList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::objTemplLodList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

