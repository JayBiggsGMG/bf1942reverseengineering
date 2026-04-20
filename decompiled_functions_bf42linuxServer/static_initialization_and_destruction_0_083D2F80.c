// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x083D2F80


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
      dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList =
           dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      *(void **)((int)dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList + 4) =
           dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::
                  GeometryTemplatefullAccessSetConsoleClassDefaults,"GeometryTemplate",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._0_4_ = &PTR__ConsoleClass81_086f68e8
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._4_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._24_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject81[0xa0] = 0;
      local_40 = dice::ref2::geom::(anonymous_namespace)::consoleObject81;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_2c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,local_3c,
                 &local_40);
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._12_4_ = (int)"campaignProfile" + 0xb
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._0_4_ = &PTR__ConsoleClass82_086f6868
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject82[0xa0] = 0;
      local_44 = dice::ref2::geom::(anonymous_namespace)::consoleObject82;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_44);
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._12_4_ = s_materialMap_0869e42a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._0_4_ = &PTR__ConsoleClass83_086f67e8
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83[0xa0] = 0;
      local_48 = dice::ref2::geom::(anonymous_namespace)::consoleObject83;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_48);
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._12_4_ = s_materialSize_0869e41d;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._0_4_ = &PTR__ConsoleClass84_086f6768
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject84[0xa0] = 0;
      local_4c = dice::ref2::geom::(anonymous_namespace)::consoleObject84;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_4c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._12_4_ = s_texBaseName_0869e411;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._0_4_ = &PTR__ConsoleClass85_086f66e8
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject85[0xa0] = 0;
      local_50 = dice::ref2::geom::(anonymous_namespace)::consoleObject85;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_50);
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._12_4_ = s_detailTexName_0869e403;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._0_4_ = &PTR__ConsoleClass86_086f6668
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86[0xa0] = 0;
      local_54 = dice::ref2::geom::(anonymous_namespace)::consoleObject86;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_54);
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._12_4_ = s_detailTexScale_0869e3f4;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._0_4_ = &PTR__ConsoleClass87_086f65e8
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87[0xa0] = 0;
      local_58 = dice::ref2::geom::(anonymous_namespace)::consoleObject87;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_58);
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._12_4_ = s_texOffsetX_0869e3e9;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._0_4_ = &PTR__ConsoleClass88_086f6568
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88[0xa0] = 0;
      local_5c = dice::ref2::geom::(anonymous_namespace)::consoleObject88;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_5c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._12_4_ = s_texOffsetY_0869e3de;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._0_4_ = &PTR__ConsoleClass89_086f64e8
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89[0xa0] = 0;
      local_60 = dice::ref2::geom::(anonymous_namespace)::consoleObject89;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_60);
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._12_4_ = s_targetTriCount_0869e3cf;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._0_4_ = &PTR__ConsoleClass90_086f6468
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90[0xa0] = 0;
      local_64 = dice::ref2::geom::(anonymous_namespace)::consoleObject90;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_64);
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._12_4_ = s_worldSize_0869e3c5;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._0_4_ = &PTR__ConsoleClass91_086f63e8
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91[0xa0] = 0;
      local_68 = dice::ref2::geom::(anonymous_namespace)::consoleObject91;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_68);
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._12_4_ = (int)"intensityScale" + 8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._0_4_ = &PTR__ConsoleClass92_086f6368
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92[0xa0] = 0;
      local_6c = dice::ref2::geom::(anonymous_namespace)::consoleObject92;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_6c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._12_4_ = s_waterLevel_0869e3ba;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._0_4_ = &PTR__ConsoleClass93_086f62e8
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93[0xa0] = 0;
      local_70 = dice::ref2::geom::(anonymous_namespace)::consoleObject93;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_70);
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._12_4_ = s_waveHeight_0869e3af;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._0_4_ = &PTR__ConsoleClass94_086f6268
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject94[0xa0] = 0;
      local_74 = dice::ref2::geom::(anonymous_namespace)::consoleObject94;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_74);
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._12_4_ = s_waterTexName_0869e3a2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._0_4_ = &PTR__ConsoleClass95_086f61e8
      ;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._164_4_ = &DAT_0871273c;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._76_4_ = s_std__string_08666130;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95[0xa0] = 0;
      local_78 = dice::ref2::geom::(anonymous_namespace)::consoleObject95;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_78);
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._12_4_ = s_waterTexScale_0869e394;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._0_4_ = &PTR__ConsoleClass96_086f6168
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96[0xa0] = 0;
      local_7c = dice::ref2::geom::(anonymous_namespace)::consoleObject96;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_7c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._12_4_ = s_seaFloorLevel_0869e386;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._0_4_ = &PTR__ConsoleClass97_086f60e8
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97[0xa0] = 0;
      local_80 = dice::ref2::geom::(anonymous_namespace)::consoleObject97;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_80);
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._12_4_ = s_shadowPrecision_0869e376;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._0_4_ = &PTR__ConsoleClass98_086f6068
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98[0xa0] = 0;
      local_84 = dice::ref2::geom::(anonymous_namespace)::consoleObject98;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_84);
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._12_4_ = s_lodDistance_0867e423;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._0_4_ =
           &PTR__ConsoleClass100_086f5fe8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100[0xa0] = 0;
      local_88 = dice::ref2::geom::(anonymous_namespace)::consoleObject100;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_88);
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._12_4_ = s_cullBackFaces_0869e368;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._0_4_ =
           &PTR__ConsoleClass101_086f5f68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101[0xa0] = 0;
      local_8c = dice::ref2::geom::(anonymous_namespace)::consoleObject101;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_8c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._12_4_ = s_mergeLightmaps_0869e359;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._0_4_ =
           &PTR__ConsoleClass103_086f5ee8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._4_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._20_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._24_4_ = 2;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._76_4_ = &DAT_086a87ea;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103[0xa0] = 0;
      local_90 = dice::ref2::geom::(anonymous_namespace)::consoleObject103;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_90);
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._80_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._84_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::geom::(anonymous_namespace)::TerrainfullAccessSetConsoleClassDefaults,
                 "Terrain",2);
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._12_4_ = s_debugRLEenabled_0869e349;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._0_4_ =
           &PTR__ConsoleClass106_086f5e68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._76_4_ = &DAT_08666197;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106[0xa0] = 0;
      local_94 = dice::ref2::geom::(anonymous_namespace)::consoleObject106;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_94);
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._12_4_ = s_shadowAmbient_0869ba25;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._0_4_ =
           &PTR__ConsoleClass107_086f5de8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107[0xa0] = 0;
      local_98 = dice::ref2::geom::(anonymous_namespace)::consoleObject107;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_98);
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._12_4_ =
           s_shadowBorderFadeTime_0869e334;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._0_4_ =
           &PTR__ConsoleClass108_086f5d68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108[0xa0] = 0;
      local_9c = dice::ref2::geom::(anonymous_namespace)::consoleObject108;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_9c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._12_4_ =
           s_shadowSamplingCullY_0869e320;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._0_4_ =
           &PTR__ConsoleClass109_086f5ce8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109[0xa0] = 0;
      local_a0 = dice::ref2::geom::(anonymous_namespace)::consoleObject109;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_a0);
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._164_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._168_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._172_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._12_4_ =
           s_shadowStaticObjectsCullBox_0869e305;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._0_4_ =
           &PTR__ConsoleClass110_086f5c68;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110[0xa0] = 0;
      local_a4 = dice::ref2::geom::(anonymous_namespace)::consoleObject110;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_a4);
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._12_4_ = s_textureLodFactor_0869e2f4
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._0_4_ =
           &PTR__ConsoleClass111_086f5be8;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111[0xa1] = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._4_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._20_4_ = 0;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._24_4_ = 1;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._76_4_ = s_float_0866617a;
      dice::ref2::geom::(anonymous_namespace)::consoleObject111[0xa0] = 0;
      local_a8 = dice::ref2::geom::(anonymous_namespace)::consoleObject111;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                ((string *)local_3c,&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,
                 (allocator *)local_2c,&local_a8);
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject111._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject110._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject109._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject108._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject107._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject106._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject103._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject101._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject100._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::geom::(anonymous_namespace)::consoleObject98._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject97._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject96._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject95._0_4_ = &PTR__ConsoleClass95_086f61e8
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject95._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject95._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject95);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject94._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject93._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject92._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject91._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject90._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject89._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject88._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject87._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject86._0_4_ = &PTR__ConsoleClass86_086f6668
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject86._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject86._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject86);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject85._0_4_ = &PTR__ConsoleClass85_086f66e8
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject85._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject85._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject85);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject84._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::ref2::geom::(anonymous_namespace)::consoleObject83._0_4_ = &PTR__ConsoleClass83_086f67e8
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject83._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject83._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject83);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject82._0_4_ = &PTR__ConsoleClass82_086f6868
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject82._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject82._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject82);
    }
    if (param_1 == 0) {
      dice::ref2::geom::(anonymous_namespace)::consoleObject81._0_4_ = &PTR__ConsoleClass81_086f68e8
      ;
      paVar1 = (allocator *)
               (dice::ref2::geom::(anonymous_namespace)::consoleObject81._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::geom::(anonymous_namespace)::consoleObject81._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::geom::(anonymous_namespace)::consoleObject81);
    }
    if (param_1 == 0) {
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::geom::(anonymous_namespace)::geomPatchTerrainList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

