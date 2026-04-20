// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08397A70


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 *local_164;
  undefined1 *local_160;
  undefined1 *local_15c;
  undefined1 *local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  undefined1 *local_14c;
  undefined1 *local_148;
  undefined1 *local_144;
  undefined1 *local_140;
  undefined1 *local_13c;
  undefined1 *local_138;
  undefined1 *local_134;
  undefined1 *local_130;
  undefined1 *local_12c;
  undefined1 *local_128;
  undefined1 *local_124;
  undefined1 *local_120;
  undefined1 *local_11c;
  undefined1 *local_118;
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
      std::string::string((string *)&dice::ref2::geom::(anonymous)::defaultPath,"StandardMesh/",
                          (allocator *)local_5c);
      dice::ref2::geom::helperClass = operator_new(1);
      dice::ref2::geom::(anonymous_namespace)::geomBaseList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::geom::(anonymous_namespace)::geomBaseList =
           dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      *(void **)((int)dice::ref2::geom::(anonymous_namespace)::geomBaseList + 4) =
           dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  treeRendererfullAccessSetConsoleClassDefaults,"treeRenderer",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._12_4_ = s_enable_0867df7e;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._0_4_ =
           &PTR__ConsoleClass130_086f4168;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130[0xa0] = 0;
      local_60 = dice::ref2::geom::(anonymous_namespace)::consoleObject130;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_60)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._12_4_ = s_spritesEnable_0869bc51;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._0_4_ =
           &PTR__ConsoleClass131_086f40e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131[0xa0] = 0;
      local_64 = dice::ref2::geom::(anonymous_namespace)::consoleObject131;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_64)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._12_4_ = s_swayEnable_0869ba9c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._0_4_ =
           &PTR__ConsoleClass132_086f4068;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132[0xa0] = 0;
      local_68 = dice::ref2::geom::(anonymous_namespace)::consoleObject132;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_68)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._12_4_ =
           s_billboardDistanceScale_0869bc3a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._0_4_ =
           &PTR__ConsoleClass133_086f3fe8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133[0xa0] = 0;
      local_6c = dice::ref2::geom::(anonymous_namespace)::consoleObject133;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_6c)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._12_4_ =
           s_billboardFadeScale_0869bc27;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._0_4_ =
           &PTR__ConsoleClass134_086f3f68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134[0xa0] = 0;
      local_70 = dice::ref2::geom::(anonymous_namespace)::consoleObject134;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_70)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._12_4_ = s_billboardPath_0869bc19;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._0_4_ =
           &PTR__ConsoleClass135_086f3ee8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135[0xa0] = 0;
      local_74 = dice::ref2::geom::(anonymous_namespace)::consoleObject135;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_74);
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._12_4_ =
           s_billboardLightScale_0869bc05;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._0_4_ =
           &PTR__ConsoleClass136_086f3e68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136[0xa0] = 0;
      local_78 = dice::ref2::geom::(anonymous_namespace)::consoleObject136;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_78)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._12_4_ =
           s_useNewBillboardFadeFunc_0869bbed;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._0_4_ =
           &PTR__ConsoleClass137_086f3de8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137[0xa0] = 0;
      local_7c = dice::ref2::geom::(anonymous_namespace)::consoleObject137;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_7c)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._12_4_ = s_mipmapBias_0869bbe2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._0_4_ =
           &PTR__ConsoleClass138_086f3d68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138[0xa0] = 0;
      local_80 = dice::ref2::geom::(anonymous_namespace)::consoleObject138;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_80)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._12_4_ = s_textureLodBias_0869bbd3;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._0_4_ =
           &PTR__ConsoleClass139_086f3ce8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139[0xa0] = 0;
      local_84 = dice::ref2::geom::(anonymous_namespace)::consoleObject139;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_84)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  GeometryTemplatefullAccessSetConsoleClassDefaults,"GeometryTemplate",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._12_4_ = s_setSkin_0869bbcb;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._0_4_ =
           &PTR__ConsoleClass144_086f3c68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._20_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144[0xa0] = 0;
      local_88 = dice::ref2::geom::(anonymous_namespace)::consoleObject144;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_88)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._12_4_ =
           (int)"campaignProfile" + 0xb;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._0_4_ =
           &PTR__ConsoleClass146_086f3be8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146[0xa0] = 0;
      local_8c = dice::ref2::geom::(anonymous_namespace)::consoleObject146;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_8c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._12_4_ =
           s_alphaTestDistance_0869bbb9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._0_4_ =
           &PTR__ConsoleClass147_086f3b68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147[0xa0] = 0;
      local_90 = dice::ref2::geom::(anonymous_namespace)::consoleObject147;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_90)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._12_4_ = s_billboard_0869bbaf;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._0_4_ =
           &PTR__ConsoleClass148_086f3ae8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148[0xa0] = 0;
      local_94 = dice::ref2::geom::(anonymous_namespace)::consoleObject148;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_94)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._12_4_ =
           s_billboardResolution_0869bb89;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._0_4_ =
           &PTR__ConsoleClass149_086f3a68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._76_4_ =
           s_BaseVector3<uint>_0869bb9d;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149[0xa0] = 0;
      local_98 = dice::ref2::geom::(anonymous_namespace)::consoleObject149;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_98)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._80_4_ =
           s_BaseVector3<uint>_0869bb9d;
      std::string::string(local_5c,"BaseVector3<uint>",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._12_4_ =
           s_billboardDistance_0869bb77;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._0_4_ =
           &PTR__ConsoleClass150_086f39e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150[0xa0] = 0;
      local_9c = dice::ref2::geom::(anonymous_namespace)::consoleObject150;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_9c)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._12_4_ = (int)"geometry.color" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._0_4_ =
           &PTR__ConsoleClass151_086f3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151[0xa0] = 0;
      local_a0 = dice::ref2::geom::(anonymous_namespace)::consoleObject151;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_a0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._12_4_ = s_lightColor_0869bb6c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._0_4_ =
           &PTR__ConsoleClass152_086f38e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152[0xa0] = 0;
      local_a4 = dice::ref2::geom::(anonymous_namespace)::consoleObject152;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_a4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._12_4_ = s_shadowColor_0869bb60;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._0_4_ =
           &PTR__ConsoleClass153_086f3868;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153[0xa0] = 0;
      local_a8 = dice::ref2::geom::(anonymous_namespace)::consoleObject153;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_a8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._12_4_ = s_specularColor_0869bb52;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._0_4_ =
           &PTR__ConsoleClass154_086f37e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154[0xa0] = 0;
      local_ac = dice::ref2::geom::(anonymous_namespace)::consoleObject154;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_ac)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._12_4_ = s_specularPower_0869bb44;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._0_4_ =
           &PTR__ConsoleClass155_086f3768;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155[0xa0] = 0;
      local_b0 = dice::ref2::geom::(anonymous_namespace)::consoleObject155;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_b0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._12_4_ = s_gradiantFactor_0869bb35;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._0_4_ =
           &PTR__ConsoleClass156_086f36e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156[0xa0] = 0;
      local_b4 = dice::ref2::geom::(anonymous_namespace)::consoleObject156;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_b4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._12_4_ = (int)"geometry.reload" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._0_4_ =
           &PTR__ConsoleClass157_086f3668;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157[0xa0] = 0;
      local_b8 = dice::ref2::geom::(anonymous_namespace)::consoleObject157;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_b8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._12_4_ = s_swayDirection_0869bb27;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._0_4_ =
           &PTR__ConsoleClass158_086f35e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._76_4_ = &DAT_08677224;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158[0xa0] = 0;
      local_bc = dice::ref2::geom::(anonymous_namespace)::consoleObject158;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_bc)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._80_4_ = &DAT_08677224;
      std::string::string(local_5c,"Vec2",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._12_4_ = s_mergeable_0869bb1d;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._0_4_ =
           &PTR__ConsoleClass159_086f3568;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159[0xa0] = 0;
      local_c0 = dice::ref2::geom::(anonymous_namespace)::consoleObject159;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_c0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._12_4_ = s_shadowAmbient_0869ba25;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._0_4_ =
           &PTR__ConsoleClass160_086f34e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160[0xa0] = 0;
      local_c4 = dice::ref2::geom::(anonymous_namespace)::consoleObject160;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_c4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._12_4_ = s_swayWindFactor_0869bb0e;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._0_4_ =
           &PTR__ConsoleClass162_086f3468;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162[0xa0] = 0;
      local_c8 = dice::ref2::geom::(anonymous_namespace)::consoleObject162;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_c8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._12_4_ = s_swayRangeDegrees_0869bafd
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._0_4_ =
           &PTR__ConsoleClass163_086f33e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163[0xa0] = 0;
      local_cc = dice::ref2::geom::(anonymous_namespace)::consoleObject163;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_cc)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._12_4_ =
           s_swayPeriodSeconds_0869baeb;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._0_4_ =
           &PTR__ConsoleClass164_086f3368;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164[0xa0] = 0;
      local_d0 = dice::ref2::geom::(anonymous_namespace)::consoleObject164;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_d0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._12_4_ =
           s_swayForceRangeDegrees_0869bad5;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._0_4_ =
           &PTR__ConsoleClass165_086f32e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165[0xa0] = 0;
      local_d4 = dice::ref2::geom::(anonymous_namespace)::consoleObject165;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_d4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._12_4_ =
           s_swayForcePeriodSeconds_0869babe;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._0_4_ =
           &PTR__ConsoleClass166_086f3268;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166[0xa0] = 0;
      local_d8 = dice::ref2::geom::(anonymous_namespace)::consoleObject166;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_d8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._12_4_ =
           s_swayForceLengthSeconds_0869baa7;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._0_4_ =
           &PTR__ConsoleClass167_086f31e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167[0xa0] = 0;
      local_dc = dice::ref2::geom::(anonymous_namespace)::consoleObject167;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_dc)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._12_4_ = s_swayEnable_0869ba9c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._0_4_ =
           &PTR__ConsoleClass168_086f3168;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168[0xa0] = 0;
      local_e0 = dice::ref2::geom::(anonymous_namespace)::consoleObject168;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_e0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._12_4_ =
           (int)"invalid block type" + 0xe;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._0_4_ =
           &PTR__ConsoleClass170_086f30e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._76_4_ = s_SimpleGeomType_0869b9d0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170[0xa0] = 0;
      local_e4 = dice::ref2::geom::(anonymous_namespace)::consoleObject170;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_e4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._80_4_ = s_SimpleGeomType_0869b9d0;
      std::string::string(local_5c,"SimpleGeomType",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._12_4_ = (int)"geometry.color" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._0_4_ =
           &PTR__ConsoleClass171_086f3068;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171[0xa0] = 0;
      local_e8 = dice::ref2::geom::(anonymous_namespace)::consoleObject171;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_e8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._12_4_ =
           (int)"geometry.tesselation" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._0_4_ =
           &PTR__ConsoleClass177_086f2fe8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._76_4_ =
           s_BaseVector2<uint>_0869b9a1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177[0xa0] = 0;
      local_ec = dice::ref2::geom::(anonymous_namespace)::consoleObject177;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_ec)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._80_4_ =
           s_BaseVector2<uint>_0869b9a1;
      std::string::string(local_5c,"BaseVector2<uint>",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._12_4_ = s_reloadShader_0869ba8f;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._0_4_ =
           &PTR__ConsoleClass178_086f2f68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject178[0xa0] = 0;
      local_f0 = dice::ref2::geom::(anonymous_namespace)::consoleObject178;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_f0)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._12_4_ =
           (int)"campaignProfile" + 0xb;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._0_4_ =
           &PTR__ConsoleClass180_086f2ee8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180[0xa0] = 0;
      local_f4 = dice::ref2::geom::(anonymous_namespace)::consoleObject180;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_f4)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._12_4_ = &DAT_0869ba8a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._0_4_ =
           &PTR__ConsoleClass181_086f2e68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._4_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._76_4_ = (int)"ref2::uint" + 6;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181[0xa0] = 0;
      local_f8 = dice::ref2::geom::(anonymous_namespace)::consoleObject181;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_f8)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._12_4_ = s_setLodRange_0869ba7e;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._0_4_ =
           &PTR__ConsoleClass184_086f2de8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._20_4_ = 6;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._24_4_ = 6;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184[0xa0] = 0;
      local_fc = dice::ref2::geom::(anonymous_namespace)::consoleObject184;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_fc)
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._84_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._88_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._92_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._96_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._100_4_ = s_float_0866617a;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._124_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._128_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._132_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._136_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._140_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._12_4_ = s_setLodDistance_08689a76;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._0_4_ =
           &PTR__ConsoleClass189_086f2d68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._20_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._24_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189[0xa0] = 0;
      local_100 = dice::ref2::geom::(anonymous_namespace)::consoleObject189;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_100);
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._80_4_ = (int)"ref2::uint" + 6;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._84_4_ = s_float_0866617a;
      std::string::string(local_5c,"uint",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._124_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._12_4_ = s_getLodDistance_0868191b;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._0_4_ =
           &PTR__ConsoleClass191_086f2ce8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._20_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191[0xa0] = 0;
      local_104 = dice::ref2::geom::(anonymous_namespace)::consoleObject191;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_104
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._80_4_ = (int)"ref2::uint" + 6;
      std::string::string(local_5c,"uint",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._12_4_ = (int)"geometry.reload" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._0_4_ =
           &PTR__ConsoleClass192_086f2c68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192[0xa0] = 0;
      local_108 = dice::ref2::geom::(anonymous_namespace)::consoleObject192;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_108
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._12_4_ =
           s_textureFadeMaxDist_0869ba6b;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._0_4_ =
           &PTR__ConsoleClass193_086f2be8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193[0xa0] = 0;
      local_10c = dice::ref2::geom::(anonymous_namespace)::consoleObject193;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_10c
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._12_4_ = s_alphaLodDistance_0869ba5a
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._0_4_ =
           &PTR__ConsoleClass194_086f2b68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194[0xa0] = 0;
      local_110 = dice::ref2::geom::(anonymous_namespace)::consoleObject194;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_110
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._12_4_ = s_alphaTestValue_0869ba4b;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._0_4_ =
           &PTR__ConsoleClass195_086f2ae8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195[0xa0] = 0;
      local_114 = dice::ref2::geom::(anonymous_namespace)::consoleObject195;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_114
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._12_4_ =
           s_triangleSortLodDistance_0869ba33;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._0_4_ =
           &PTR__ConsoleClass196_086f2a68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196[0xa0] = 0;
      local_118 = dice::ref2::geom::(anonymous_namespace)::consoleObject196;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_118
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._12_4_ = s_hasDynamicShadow_086771d2
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._0_4_ =
           &PTR__ConsoleClass197_086f29e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197[0xa0] = 0;
      local_11c = dice::ref2::geom::(anonymous_namespace)::consoleObject197;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_11c
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._12_4_ = s_shadowAmbient_0869ba25;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._0_4_ =
           &PTR__ConsoleClass198_086f2968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198[0xa0] = 0;
      local_120 = dice::ref2::geom::(anonymous_namespace)::consoleObject198;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_120
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._12_4_ = s_cullFactor_0869ba1a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._0_4_ =
           &PTR__ConsoleClass199_086f28e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199[0xa0] = 0;
      local_124 = dice::ref2::geom::(anonymous_namespace)::consoleObject199;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_124
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._12_4_ = (int)"geometry.scale" + 9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._0_4_ =
           &PTR__ConsoleClass201_086f2868;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201[0xa0] = 0;
      local_128 = dice::ref2::geom::(anonymous_namespace)::consoleObject201;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_128
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::ObjectfullAccessSetConsoleClassDefaults,
                 "Object",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._12_4_ = s_geometry_color_0869b9b3;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._0_4_ =
           &PTR__ConsoleClass209_086f27e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209[0xa0] = 0;
      local_12c = dice::ref2::geom::(anonymous_namespace)::consoleObject209;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_12c
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._12_4_ =
           s_geometry_applySwayForce_0869ba02;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._0_4_ =
           &PTR__ConsoleClass210_086f2768;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._20_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210[0xa0] = 0;
      local_130 = dice::ref2::geom::(anonymous_namespace)::consoleObject210;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_130
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._12_4_ =
           s_geometry_applySway_0869b9ef;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._0_4_ =
           &PTR__ConsoleClass211_086f26e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._20_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._24_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211[0xa0] = 0;
      local_134 = dice::ref2::geom::(anonymous_namespace)::consoleObject211;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_134
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._80_4_ = &DAT_08677224;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._84_4_ = s_float_0866617a;
      std::string::string(local_5c,"Vec2",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._124_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._12_4_ = s_geometry_reload_0869b9df;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._0_4_ =
           &PTR__ConsoleClass213_086f2668;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213[0xa0] = 0;
      local_138 = dice::ref2::geom::(anonymous_namespace)::consoleObject213;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_138
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._12_4_ = s_geometry_type_0869b9c2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._0_4_ =
           &PTR__ConsoleClass215_086f25e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._76_4_ = s_SimpleGeomType_0869b9d0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215[0xa0] = 0;
      local_13c = dice::ref2::geom::(anonymous_namespace)::consoleObject215;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_13c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._80_4_ = s_SimpleGeomType_0869b9d0;
      std::string::string(local_5c,"SimpleGeomType",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._12_4_ = s_geometry_color_0869b9b3;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._0_4_ =
           &PTR__ConsoleClass216_086f2568;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216[0xa0] = 0;
      local_140 = dice::ref2::geom::(anonymous_namespace)::consoleObject216;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_140);
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._12_4_ =
           s_geometry_tesselation_0869b98c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._0_4_ =
           &PTR__ConsoleClass222_086f24e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._76_4_ =
           s_BaseVector2<uint>_0869b9a1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222[0xa0] = 0;
      local_144 = dice::ref2::geom::(anonymous_namespace)::consoleObject222;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_144);
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._80_4_ =
           s_BaseVector2<uint>_0869b9a1;
      std::string::string(local_5c,"BaseVector2<uint>",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._12_4_ = s_geometry_scale_0869b97d;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._0_4_ =
           &PTR__ConsoleClass224_086f2468;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224[0xa0] = 0;
      local_148 = dice::ref2::geom::(anonymous_namespace)::consoleObject224;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_148);
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string(local_5c,"Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  ParticleSystemfullAccessSetConsoleClassDefaults,"ParticleSystem",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._12_4_ = s_cullFactorScale_0869b95e;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._0_4_ =
           &PTR__ConsoleClass227_086f23e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227[0xa0] = 0;
      local_14c = dice::ref2::geom::(anonymous_namespace)::consoleObject227;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_14c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  StandardMeshfullAccessSetConsoleClassDefaults,"StandardMesh",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._12_4_ =
           s_loadLightmapPalette_0869b94a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._0_4_ =
           &PTR__ConsoleClass236_086f2368;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236[0xa0] = 0;
      local_150 = dice::ref2::geom::(anonymous_namespace)::consoleObject236;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_150
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._12_4_ = s_reloadLightmaps_0869b93a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._0_4_ =
           &PTR__ConsoleClass237_086f22e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237[0xa0] = 0;
      local_154 = dice::ref2::geom::(anonymous_namespace)::consoleObject237;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,local_4c,&local_154
                );
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._12_4_ = s_enable_0867df7e;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._0_4_ =
           &PTR__ConsoleClass238_086f2268;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238[0xa0] = 0;
      local_158 = dice::ref2::geom::(anonymous_namespace)::consoleObject238;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_158);
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._12_4_ =
           s_drawCollisionLods_0869b928;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._0_4_ =
           &PTR__ConsoleClass239_086f21e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239[0xa0] = 0;
      local_15c = dice::ref2::geom::(anonymous_namespace)::consoleObject239;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_15c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  RendererendUserAccessSetConsoleClassDefaults,"Renderer",1);
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._12_4_ = s_simplifyMeshes_0869b919;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._0_4_ =
           &PTR__ConsoleClass243_086f2168;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243[0xa0] = 0;
      local_160 = dice::ref2::geom::(anonymous_namespace)::consoleObject243;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_160);
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::geom::(anonymous_namespace)::geomBaseList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._12_4_ = s_forceSwSkinning_0869b909;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._0_4_ =
           &PTR__ConsoleClass244_086f20e8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244[0xa1] = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject244[0xa0] = 0;
      local_164 = dice::ref2::geom::(anonymous_namespace)::consoleObject244;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::geom::(anonymous_namespace)::geomBaseList,
                 (allocator *)local_4c,&local_164);
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject244._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject243._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject239._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject238._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject237._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject236._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject227._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject224._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject222._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject216._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject215._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject213._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject211._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject210._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject209._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject201._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject199._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject198._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject197._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject196._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject195._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject194._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject193._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject192._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject191._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject189._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject184._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject181._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject180._0_4_ =
           &PTR__ConsoleClass180_086f2ee8;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject180._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject180._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject180)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject178._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject177._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject171._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject170._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject168._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject167._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject166._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject165._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject164._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject163._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject162._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject160._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject159._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject158._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject157._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject156._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject155._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject154._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject153._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject152._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject151._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject150._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject149._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject148._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject147._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject146._0_4_ =
           &PTR__ConsoleClass146_086f3be8;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject146._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject146._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject146)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject144._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject139._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject138._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject137._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject136._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject135._0_4_ =
           &PTR__ConsoleClass135_086f3ee8;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject135._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject135._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject135)
      ;
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject134._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject133._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject132._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject131._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject130._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::geom::(anonymous_namespace)::geomBaseList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::geom::(anonymous_namespace)::geomBaseList,0xc);
      paVar1 = (allocator *)(dice::ref2::geom::(anonymous)::defaultPath + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous)::defaultPath + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

