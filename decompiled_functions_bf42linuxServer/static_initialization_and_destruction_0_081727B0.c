// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x081727B0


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
      dice::bf::(anonymous_namespace)::BFSpawnSystemList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::bf::(anonymous_namespace)::BFSpawnSystemList =
           dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      *(void **)((int)dice::bf::(anonymous_namespace)::BFSpawnSystemList + 4) =
           dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::bf::(anonymous_namespace)::
                  SpawnPointManagerfullAccessSetConsoleClassDefaults,"SpawnPointManager",2);
      dice::bf::(anonymous_namespace)::consoleObject22._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject22._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject22._12_4_ = s_group_086759bc;
      dice::bf::(anonymous_namespace)::consoleObject22._0_4_ = &PTR__ConsoleClass22_086cab88;
      dice::bf::(anonymous_namespace)::consoleObject22[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject22._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject22._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject22._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject22._76_4_ = s_unsigned_int_08666238;
      dice::bf::(anonymous_namespace)::consoleObject22[0xa0] = 0;
      local_60 = dice::bf::(anonymous_namespace)::consoleObject22;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_60);
      dice::bf::(anonymous_namespace)::consoleObject22._80_4_ = s_unsigned_int_08666238;
      std::string::string(local_5c,"unsigned int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject22._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject23._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject23._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject23._12_4_ = s_groupTeam_086759b2;
      dice::bf::(anonymous_namespace)::consoleObject23._0_4_ = &PTR__ConsoleClass23_086cab08;
      dice::bf::(anonymous_namespace)::consoleObject23[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject23._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject23._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject23._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject23._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::bf::(anonymous_namespace)::consoleObject23[0xa0] = 0;
      local_64 = dice::bf::(anonymous_namespace)::consoleObject23;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_64);
      dice::bf::(anonymous_namespace)::consoleObject23._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject23._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject24._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject24._164_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject24._168_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject24._172_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject24._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject24._12_4_ = s_groupPos_086759a9;
      dice::bf::(anonymous_namespace)::consoleObject24._0_4_ = &PTR__ConsoleClass24_086caa88;
      dice::bf::(anonymous_namespace)::consoleObject24[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject24._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject24._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject24._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject24._76_4_ = s_Math__Vec3_0867590e;
      dice::bf::(anonymous_namespace)::consoleObject24[0xa0] = 0;
      local_68 = dice::bf::(anonymous_namespace)::consoleObject24;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_68);
      dice::bf::(anonymous_namespace)::consoleObject24._80_4_ = s_Math__Vec3_0867590e;
      std::string::string(local_5c,"Math::Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject24._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject25._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject25._12_4_ = s_groupIcon_0867599f;
      dice::bf::(anonymous_namespace)::consoleObject25._0_4_ = &PTR__ConsoleClass25_086caa08;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::bf::(anonymous_namespace)::consoleObject25._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject25._164_4_ = &DAT_0871273c;
      dice::bf::(anonymous_namespace)::consoleObject25[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject25._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject25._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject25._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject25._76_4_ = s_std__string_08666130;
      dice::bf::(anonymous_namespace)::consoleObject25[0xa0] = 0;
      local_6c = dice::bf::(anonymous_namespace)::consoleObject25;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,(allocator *)local_4c,
                 &local_6c);
      dice::bf::(anonymous_namespace)::consoleObject25._80_4_ = s_std__string_08666130;
      std::string::string(local_5c,"std::string",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject25._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject26._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject26._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject26._12_4_ = s_groupActive_08675993;
      dice::bf::(anonymous_namespace)::consoleObject26._0_4_ = &PTR__ConsoleClass26_086ca988;
      dice::bf::(anonymous_namespace)::consoleObject26[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject26._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject26._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject26._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject26._76_4_ = &DAT_08666197;
      dice::bf::(anonymous_namespace)::consoleObject26[0xa0] = 0;
      local_70 = dice::bf::(anonymous_namespace)::consoleObject26;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_70);
      dice::bf::(anonymous_namespace)::consoleObject26._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject26._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject27._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject27._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject27._12_4_ = s_groupEnableToChangeTeam_0867597b;
      dice::bf::(anonymous_namespace)::consoleObject27._0_4_ = &PTR__ConsoleClass27_086ca908;
      dice::bf::(anonymous_namespace)::consoleObject27[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject27._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject27._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject27._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject27._76_4_ = &DAT_08666197;
      dice::bf::(anonymous_namespace)::consoleObject27[0xa0] = 0;
      local_74 = dice::bf::(anonymous_namespace)::consoleObject27;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_74);
      dice::bf::(anonymous_namespace)::consoleObject27._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject27._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject28._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject28._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject28._12_4_ = s_onlyForAI_08675971;
      dice::bf::(anonymous_namespace)::consoleObject28._0_4_ = &PTR__ConsoleClass28_086ca888;
      dice::bf::(anonymous_namespace)::consoleObject28[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject28._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject28._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject28._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject28._76_4_ = &DAT_08666197;
      dice::bf::(anonymous_namespace)::consoleObject28[0xa0] = 0;
      local_78 = dice::bf::(anonymous_namespace)::consoleObject28;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_78);
      dice::bf::(anonymous_namespace)::consoleObject28._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject28._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject29._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject29._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject29._12_4_ = s_onlyForHuman_08675964;
      dice::bf::(anonymous_namespace)::consoleObject29._0_4_ = &PTR__ConsoleClass29_086ca808;
      dice::bf::(anonymous_namespace)::consoleObject29[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject29._4_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject29._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject29._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject29._76_4_ = &DAT_08666197;
      dice::bf::(anonymous_namespace)::consoleObject29[0xa0] = 0;
      local_7c = dice::bf::(anonymous_namespace)::consoleObject29;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_7c);
      dice::bf::(anonymous_namespace)::consoleObject29._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject29._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject32._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject32._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject32._12_4_ = s_showDummy_0867595a;
      dice::bf::(anonymous_namespace)::consoleObject32._0_4_ = &PTR__ConsoleClass32_086ca788;
      dice::bf::(anonymous_namespace)::consoleObject32[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject32._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject32._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject32._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject32._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject32[0xa0] = 0;
      local_80 = dice::bf::(anonymous_namespace)::consoleObject32;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_80);
      dice::bf::(anonymous_namespace)::consoleObject32._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject32._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject33._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject33._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject33._12_4_ = s_createLines_0867594e;
      dice::bf::(anonymous_namespace)::consoleObject33._0_4_ = &PTR__ConsoleClass33_086ca708;
      dice::bf::(anonymous_namespace)::consoleObject33[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject33._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject33._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject33._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject33._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject33[0xa0] = 0;
      local_84 = dice::bf::(anonymous_namespace)::consoleObject33;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_84);
      dice::bf::(anonymous_namespace)::consoleObject34._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject34._12_4_ = s_listSpawnPoints_0867593e;
      dice::bf::(anonymous_namespace)::consoleObject34._0_4_ = &PTR__ConsoleClass34_086ca688;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::bf::(anonymous_namespace)::consoleObject34._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject34._164_4_ = &DAT_0871273c;
      dice::bf::(anonymous_namespace)::consoleObject34[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject34._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject34._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject34._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject34._76_4_ = s_std__string_08666130;
      dice::bf::(anonymous_namespace)::consoleObject34[0xa0] = 0;
      local_88 = dice::bf::(anonymous_namespace)::consoleObject34;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_88);
      dice::bf::(anonymous_namespace)::consoleObject35._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject35._12_4_ = s_listControlPoints_0867592c;
      dice::bf::(anonymous_namespace)::consoleObject35._0_4_ = &PTR__ConsoleClass35_086ca608;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::bf::(anonymous_namespace)::consoleObject35._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject35._164_4_ = &DAT_0871273c;
      dice::bf::(anonymous_namespace)::consoleObject35[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject35._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject35._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject35._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject35._76_4_ = s_std__string_08666130;
      dice::bf::(anonymous_namespace)::consoleObject35[0xa0] = 0;
      local_8c = dice::bf::(anonymous_namespace)::consoleObject35;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_8c);
      dice::bf::(anonymous_namespace)::consoleObject36._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject36._12_4_ = s_listObjectSpawners_08675919;
      dice::bf::(anonymous_namespace)::consoleObject36._0_4_ = &PTR__ConsoleClass36_086ca588;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::bf::(anonymous_namespace)::consoleObject36._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject36._164_4_ = &DAT_0871273c;
      dice::bf::(anonymous_namespace)::consoleObject36[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject36._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject36._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject36._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject36._76_4_ = s_std__string_08666130;
      dice::bf::(anonymous_namespace)::consoleObject36[0xa0] = 0;
      local_90 = dice::bf::(anonymous_namespace)::consoleObject36;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_90);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::bf::(anonymous_namespace)::ObjectTemplatefullAccessSetConsoleClassDefaults,
                 "ObjectTemplate",2);
      dice::bf::(anonymous_namespace)::consoleObject43._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject43._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject43._12_4_ = s_setSpawnRotation_086758fd;
      dice::bf::(anonymous_namespace)::consoleObject43._0_4_ = &PTR__ConsoleClass43_086ca508;
      dice::bf::(anonymous_namespace)::consoleObject43[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject43._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject43._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject43._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject43._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject43[0xa0] = 0;
      local_94 = dice::bf::(anonymous_namespace)::consoleObject43;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_94);
      dice::bf::(anonymous_namespace)::consoleObject43._80_4_ = s_Math__Vec3_0867590e;
      std::string::string(local_5c,"Math::Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject43._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject44._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject44._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject44._12_4_ = s_setSpawnPositionOffset_086758db;
      dice::bf::(anonymous_namespace)::consoleObject44._0_4_ = &PTR__ConsoleClass44_086ca488;
      dice::bf::(anonymous_namespace)::consoleObject44[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject44._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject44._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject44._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject44._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject44[0xa0] = 0;
      local_98 = dice::bf::(anonymous_namespace)::consoleObject44;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_98);
      dice::bf::(anonymous_namespace)::consoleObject44._80_4_ = s_Math__Pos3_086758f2;
      std::string::string(local_5c,"Math::Pos3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject44._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject45._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject45._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject45._12_4_ = s_setSpawnPreventionDelay_086758c3;
      dice::bf::(anonymous_namespace)::consoleObject45._0_4_ = &PTR__ConsoleClass45_086ca408;
      dice::bf::(anonymous_namespace)::consoleObject45[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject45._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject45._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject45._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject45._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject45[0xa0] = 0;
      local_9c = dice::bf::(anonymous_namespace)::consoleObject45;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_9c);
      dice::bf::(anonymous_namespace)::consoleObject45._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject45._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject46._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject46._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject46._12_4_ = s_setSpawnId_086758b8;
      dice::bf::(anonymous_namespace)::consoleObject46._0_4_ = &PTR__ConsoleClass46_086ca388;
      dice::bf::(anonymous_namespace)::consoleObject46[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject46._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject46._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject46._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject46._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject46[0xa0] = 0;
      local_a0 = dice::bf::(anonymous_namespace)::consoleObject46;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_a0);
      dice::bf::(anonymous_namespace)::consoleObject46._80_4_ = s_unsigned_int_08666238;
      std::string::string(local_5c,"unsigned int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject46._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject47._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject47._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject47._12_4_ = s_setGroup_086758af;
      dice::bf::(anonymous_namespace)::consoleObject47._0_4_ = &PTR__ConsoleClass47_086ca308;
      dice::bf::(anonymous_namespace)::consoleObject47[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject47._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject47._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject47._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject47._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject47[0xa0] = 0;
      local_a4 = dice::bf::(anonymous_namespace)::consoleObject47;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_a4);
      dice::bf::(anonymous_namespace)::consoleObject47._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject47._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject48._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject48._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject48._12_4_ = s_getSpawnId_086758a4;
      dice::bf::(anonymous_namespace)::consoleObject48._0_4_ = &PTR__ConsoleClass48_086ca288;
      dice::bf::(anonymous_namespace)::consoleObject48[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject48._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject48._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject48._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject48._76_4_ = s_unsigned_int_08666238;
      dice::bf::(anonymous_namespace)::consoleObject48[0xa0] = 0;
      local_a8 = dice::bf::(anonymous_namespace)::consoleObject48;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_a8);
      dice::bf::(anonymous_namespace)::consoleObject49._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject49._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject49._12_4_ = s_getGroup_0867589b;
      dice::bf::(anonymous_namespace)::consoleObject49._0_4_ = &PTR__ConsoleClass49_086ca208;
      dice::bf::(anonymous_namespace)::consoleObject49[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject49._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject49._20_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject49._24_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject49._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::bf::(anonymous_namespace)::consoleObject49[0xa0] = 0;
      local_ac = dice::bf::(anonymous_namespace)::consoleObject49;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_ac);
      dice::bf::(anonymous_namespace)::consoleObject50._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject50._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject50._12_4_ = s_setSpawnAsParaTroper_08675886;
      dice::bf::(anonymous_namespace)::consoleObject50._0_4_ = &PTR__ConsoleClass50_086ca188;
      dice::bf::(anonymous_namespace)::consoleObject50[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject50._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject50._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject50._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject50._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject50[0xa0] = 0;
      local_b0 = dice::bf::(anonymous_namespace)::consoleObject50;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_b0);
      dice::bf::(anonymous_namespace)::consoleObject50._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject50._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject51._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject51._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject51._12_4_ = s_setAIEnterOnSpawn_08675874;
      dice::bf::(anonymous_namespace)::consoleObject51._0_4_ = &PTR__ConsoleClass51_086ca108;
      dice::bf::(anonymous_namespace)::consoleObject51[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject51._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject51._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject51._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject51._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject51[0xa0] = 0;
      local_b4 = dice::bf::(anonymous_namespace)::consoleObject51;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_b4);
      dice::bf::(anonymous_namespace)::consoleObject51._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject51._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject52._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject52._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject52._12_4_ = s_setEnterOnSpawn_08675864;
      dice::bf::(anonymous_namespace)::consoleObject52._0_4_ = &PTR__ConsoleClass52_086ca088;
      dice::bf::(anonymous_namespace)::consoleObject52[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject52._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject52._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject52._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject52._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject52[0xa0] = 0;
      local_b8 = dice::bf::(anonymous_namespace)::consoleObject52;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_b8);
      dice::bf::(anonymous_namespace)::consoleObject52._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject52._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::bf::(anonymous_namespace)::consoleObject53._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::bf::(anonymous_namespace)::consoleObject53._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::bf::(anonymous_namespace)::BFSpawnSystemList;
      dice::bf::(anonymous_namespace)::consoleObject53._12_4_ = s_setMinSpawnHeight_08675852;
      dice::bf::(anonymous_namespace)::consoleObject53._0_4_ = &PTR__ConsoleClass53_086ca008;
      dice::bf::(anonymous_namespace)::consoleObject53[0xa1] = 1;
      dice::bf::(anonymous_namespace)::consoleObject53._4_4_ = 0;
      dice::bf::(anonymous_namespace)::consoleObject53._20_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject53._24_4_ = 1;
      dice::bf::(anonymous_namespace)::consoleObject53._76_4_ = &DAT_086a87ea;
      dice::bf::(anonymous_namespace)::consoleObject53[0xa0] = 0;
      local_bc = dice::bf::(anonymous_namespace)::consoleObject53;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::bf::(anonymous_namespace)::BFSpawnSystemList,local_4c,&local_bc);
      dice::bf::(anonymous_namespace)::consoleObject53._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::bf::(anonymous_namespace)::consoleObject53._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
    }
    if (param_1 == 0) {
      dice::bf::(anonymous_namespace)::consoleObject53._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject52._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject51._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject50._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject49._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject48._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject47._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject46._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject45._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject44._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject43._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject36._0_4_ = &PTR__ConsoleClass36_086ca588;
      paVar1 = (allocator *)(dice::bf::(anonymous_namespace)::consoleObject36._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::bf::(anonymous_namespace)::consoleObject36._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::bf::(anonymous_namespace)::consoleObject36);
    }
    if (param_1 == 0) {
      dice::bf::(anonymous_namespace)::consoleObject35._0_4_ = &PTR__ConsoleClass35_086ca608;
      paVar1 = (allocator *)(dice::bf::(anonymous_namespace)::consoleObject35._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::bf::(anonymous_namespace)::consoleObject35._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::bf::(anonymous_namespace)::consoleObject35);
    }
    if (param_1 == 0) {
      dice::bf::(anonymous_namespace)::consoleObject34._0_4_ = &PTR__ConsoleClass34_086ca688;
      paVar1 = (allocator *)(dice::bf::(anonymous_namespace)::consoleObject34._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::bf::(anonymous_namespace)::consoleObject34._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::bf::(anonymous_namespace)::consoleObject34);
    }
    if (param_1 == 0) {
      dice::bf::(anonymous_namespace)::consoleObject33._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject32._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject29._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject28._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject27._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject26._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject25._0_4_ = &PTR__ConsoleClass25_086caa08;
      paVar1 = (allocator *)(dice::bf::(anonymous_namespace)::consoleObject25._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::bf::(anonymous_namespace)::consoleObject25._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::bf::(anonymous_namespace)::consoleObject25);
    }
    if (param_1 == 0) {
      dice::bf::(anonymous_namespace)::consoleObject24._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject23._0_4_ = &PTR__ConsoleObject_086c3968;
      dice::bf::(anonymous_namespace)::consoleObject22._0_4_ = &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::bf::(anonymous_namespace)::BFSpawnSystemList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::bf::(anonymous_namespace)::BFSpawnSystemList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

