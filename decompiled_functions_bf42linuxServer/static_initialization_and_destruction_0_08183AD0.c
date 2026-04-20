// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08183AD0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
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
      dice::ref2::world::PFIsAi = 0;
      DAT_087247a8 = 0;
      if ((dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits(int)::usedFlags & 1) == 0)
      {
        dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits(int)::usedFlags =
             dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits(int)::usedFlags | 1;
        dice::ref2::world::PFIsAi = 1;
      }
      else {
        _SUB_00000000 = 0;
      }
    }
    if (param_1 == 1) {
      dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits
                ((Flag32Bits<dice::ref2::world::IPlayer> *)&dice::ref2::world::PFIsNetwork,1);
      dice::ref2::Flag32Bits<dice::ref2::world::IPlayer>::Flag32Bits
                ((Flag32Bits<dice::ref2::world::IPlayer> *)&dice::ref2::world::PFHasUpdate,2);
      dice::ref2::world::(anonymous_namespace)::myList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::myList =
           dice::ref2::world::(anonymous_namespace)::myList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::myList + 4) =
           dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::ObjectfullAccessSetConsoleClassDefaults,
                 "Object",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject341._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_3c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._12_4_ =
           (int)"Error: No active template" + 0x11;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._0_4_ =
           &PTR__ConsoleClass341_086cce88;
      dice::ref2::world::(anonymous_namespace)::consoleObject341[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._4_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject341._76_4_ =
           s_const_IObjectTemplate__08676f47;
      dice::ref2::world::(anonymous_namespace)::consoleObject341[0xa0] = 0;
      local_40 = dice::ref2::world::(anonymous_namespace)::consoleObject341;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_2c,&dice::ref2::world::(anonymous_namespace)::myList,local_3c,&local_40);
      dice::ref2::world::(anonymous_namespace)::consoleObject342._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._0_4_ =
           &PTR__ConsoleClass342_086cce08;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject342._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject342[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject342[0xa0] = 0;
      local_44 = dice::ref2::world::(anonymous_namespace)::consoleObject342;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,(allocator *)local_2c,
                 &local_44);
      dice::ref2::world::(anonymous_namespace)::consoleObject342._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject342._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject343._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._12_4_ =
           s_absolutePosition_08677232;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._0_4_ =
           &PTR__ConsoleClass343_086ccd88;
      dice::ref2::world::(anonymous_namespace)::consoleObject343[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._76_4_ =
           (int)"dice::ref2::Pos3" + 0xc;
      dice::ref2::world::(anonymous_namespace)::consoleObject343[0xa0] = 0;
      local_48 = dice::ref2::world::(anonymous_namespace)::consoleObject343;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_48);
      dice::ref2::world::(anonymous_namespace)::consoleObject343._80_4_ =
           (int)"dice::ref2::Pos3" + 0xc;
      std::string::string((string *)local_3c,"Pos3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject343._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject344._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._12_4_ =
           s_setIsInTweakModeRecursive_0867719b;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._0_4_ =
           &PTR__ConsoleClass344_086ccd08;
      dice::ref2::world::(anonymous_namespace)::consoleObject344[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject344[0xa0] = 0;
      local_4c = dice::ref2::world::(anonymous_namespace)::consoleObject344;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_4c);
      dice::ref2::world::(anonymous_namespace)::consoleObject344._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject344._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject345._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._164_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._168_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._172_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._12_4_ = s_rotation_08677229;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._0_4_ =
           &PTR__ConsoleClass345_086ccc88;
      dice::ref2::world::(anonymous_namespace)::consoleObject345[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::world::(anonymous_namespace)::consoleObject345[0xa0] = 0;
      local_50 = dice::ref2::world::(anonymous_namespace)::consoleObject345;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_50);
      dice::ref2::world::(anonymous_namespace)::consoleObject345._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject345._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._12_4_ = s_initGrid_0867721b;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._0_4_ =
           &PTR__ConsoleClass347_086ccc08;
      dice::ref2::world::(anonymous_namespace)::consoleObject347[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._20_4_ = 4;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._24_4_ = 4;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject347[0xa0] = 0;
      local_54 = dice::ref2::world::(anonymous_namespace)::consoleObject347;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_54);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._80_4_ = &DAT_08677224;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._84_4_ = &DAT_08677224;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._88_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._92_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec2",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec2",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._128_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject347._132_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject350._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._12_4_ = s_isVisible_08677211;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._0_4_ =
           &PTR__ConsoleClass350_086ccb88;
      dice::ref2::world::(anonymous_namespace)::consoleObject350[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject350[0xa0] = 0;
      local_58 = dice::ref2::world::(anonymous_namespace)::consoleObject350;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_58);
      dice::ref2::world::(anonymous_namespace)::consoleObject350._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject350._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject351._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._12_4_ = s_isInTweakMode_08677203;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._0_4_ =
           &PTR__ConsoleClass351_086ccb08;
      dice::ref2::world::(anonymous_namespace)::consoleObject351[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject351[0xa0] = 0;
      local_5c = dice::ref2::world::(anonymous_namespace)::consoleObject351;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject351._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject351._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject354._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._12_4_ = s_hasUpdate_086771f9;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._0_4_ =
           &PTR__ConsoleClass354_086cca88;
      dice::ref2::world::(anonymous_namespace)::consoleObject354[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject354[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject354;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_60);
      dice::ref2::world::(anonymous_namespace)::consoleObject354._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject354._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject355._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._12_4_ = s_hasCollision_086771ec;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._0_4_ =
           &PTR__ConsoleClass355_086cca08;
      dice::ref2::world::(anonymous_namespace)::consoleObject355[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject355[0xa0] = 0;
      local_64 = dice::ref2::world::(anonymous_namespace)::consoleObject355;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_64);
      dice::ref2::world::(anonymous_namespace)::consoleObject355._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject355._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject356._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._12_4_ = s_isInGrid_086771e3;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._0_4_ =
           &PTR__ConsoleClass356_086cc988;
      dice::ref2::world::(anonymous_namespace)::consoleObject356[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject356[0xa0] = 0;
      local_68 = dice::ref2::world::(anonymous_namespace)::consoleObject356;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_68);
      dice::ref2::world::(anonymous_namespace)::consoleObject356._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject356._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject357._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._12_4_ =
           s_hasDynamicShadow_086771d2;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._0_4_ =
           &PTR__ConsoleClass357_086cc908;
      dice::ref2::world::(anonymous_namespace)::consoleObject357[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject357[0xa0] = 0;
      local_6c = dice::ref2::world::(anonymous_namespace)::consoleObject357;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_6c);
      dice::ref2::world::(anonymous_namespace)::consoleObject357._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject357._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject358._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._12_4_ = s_isSaveable_086771c7;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._0_4_ =
           &PTR__ConsoleClass358_086cc888;
      dice::ref2::world::(anonymous_namespace)::consoleObject358[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject358[0xa0] = 0;
      local_70 = dice::ref2::world::(anonymous_namespace)::consoleObject358;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_70);
      dice::ref2::world::(anonymous_namespace)::consoleObject358._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject358._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject359._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._12_4_ =
           s_isVisibleInEditor_086771b5;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._0_4_ =
           &PTR__ConsoleClass359_086cc808;
      dice::ref2::world::(anonymous_namespace)::consoleObject359[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject359[0xa0] = 0;
      local_74 = dice::ref2::world::(anonymous_namespace)::consoleObject359;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_74);
      dice::ref2::world::(anonymous_namespace)::consoleObject359._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject359._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject362._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._12_4_ =
           s_setIsInTweakModeRecursive_0867719b;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._0_4_ =
           &PTR__ConsoleClass362_086cc788;
      dice::ref2::world::(anonymous_namespace)::consoleObject362[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject362[0xa0] = 0;
      local_78 = dice::ref2::world::(anonymous_namespace)::consoleObject362;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_78);
      dice::ref2::world::(anonymous_namespace)::consoleObject362._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject362._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject363._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._12_4_ =
           s_setIsVisibleRecursive_08677185;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._0_4_ =
           &PTR__ConsoleClass363_086cc708;
      dice::ref2::world::(anonymous_namespace)::consoleObject363[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject363[0xa0] = 0;
      local_7c = dice::ref2::world::(anonymous_namespace)::consoleObject363;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_7c);
      dice::ref2::world::(anonymous_namespace)::consoleObject363._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject363._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject364._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._12_4_ =
           s_setIsSaveableRecursive_0867716e;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._0_4_ =
           &PTR__ConsoleClass364_086cc688;
      dice::ref2::world::(anonymous_namespace)::consoleObject364[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject364[0xa0] = 0;
      local_80 = dice::ref2::world::(anonymous_namespace)::consoleObject364;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_80);
      dice::ref2::world::(anonymous_namespace)::consoleObject364._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject364._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject365._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._12_4_ =
           s_setIsDisabledRecursive_08677157;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._0_4_ =
           &PTR__ConsoleClass365_086cc608;
      dice::ref2::world::(anonymous_namespace)::consoleObject365[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject365._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject365[0xa0] = 0;
      local_84 = dice::ref2::world::(anonymous_namespace)::consoleObject365;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_84);
      dice::ref2::world::(anonymous_namespace)::consoleObject365._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject365._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  ObjectTemplatefullAccessSetConsoleClassDefaults,"ObjectTemplate",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject416._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._0_4_ =
           &PTR__ConsoleClass416_086cc588;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject416._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject416[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._4_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject416[0xa0] = 0;
      local_88 = dice::ref2::world::(anonymous_namespace)::consoleObject416;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_88);
      dice::ref2::world::(anonymous_namespace)::consoleObject418._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._12_4_ = s_create_086770b2;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._0_4_ =
           &PTR__ConsoleClass418_086cc508;
      dice::ref2::world::(anonymous_namespace)::consoleObject418[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._76_4_ =
           (int)"const world::IObjectTemplate*" + 0xd;
      dice::ref2::world::(anonymous_namespace)::consoleObject418[0xa0] = 0;
      local_8c = dice::ref2::world::(anonymous_namespace)::consoleObject418;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_8c);
      dice::ref2::world::(anonymous_namespace)::consoleObject418._80_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject418._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject418._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject418._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject420._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._12_4_ =
           s_listTemplateClasses_08677143;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._0_4_ =
           &PTR__ConsoleClass420_086cc488;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject420._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject420[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject420[0xa0] = 0;
      local_90 = dice::ref2::world::(anonymous_namespace)::consoleObject420;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_90);
      dice::ref2::world::(anonymous_namespace)::consoleObject424._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._12_4_ =
           s_saveInSeparateFile_08677130;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._0_4_ =
           &PTR__ConsoleClass424_086cc408;
      dice::ref2::world::(anonymous_namespace)::consoleObject424[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject424[0xa0] = 0;
      local_94 = dice::ref2::world::(anonymous_namespace)::consoleObject424;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_94);
      dice::ref2::world::(anonymous_namespace)::consoleObject424._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject424._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject425._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._12_4_ = s_createNotInGrid_08677120
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._0_4_ =
           &PTR__ConsoleClass425_086cc388;
      dice::ref2::world::(anonymous_namespace)::consoleObject425[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject425[0xa0] = 0;
      local_98 = dice::ref2::world::(anonymous_namespace)::consoleObject425;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_98);
      dice::ref2::world::(anonymous_namespace)::consoleObject425._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject425._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject426._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._12_4_ = s_createInvisible_08677110
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._0_4_ =
           &PTR__ConsoleClass426_086cc308;
      dice::ref2::world::(anonymous_namespace)::consoleObject426[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject426[0xa0] = 0;
      local_9c = dice::ref2::world::(anonymous_namespace)::consoleObject426;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_9c);
      dice::ref2::world::(anonymous_namespace)::consoleObject426._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject426._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject427._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._12_4_ =
           s_createVisibleInEditor_086770fa;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._0_4_ =
           &PTR__ConsoleClass427_086cc288;
      dice::ref2::world::(anonymous_namespace)::consoleObject427[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject427[0xa0] = 0;
      local_a0 = dice::ref2::world::(anonymous_namespace)::consoleObject427;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_a0);
      dice::ref2::world::(anonymous_namespace)::consoleObject427._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject427._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject428._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._12_4_ = s_isNotSaveable_086770ec;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._0_4_ =
           &PTR__ConsoleClass428_086cc208;
      dice::ref2::world::(anonymous_namespace)::consoleObject428[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject428[0xa0] = 0;
      local_a4 = dice::ref2::world::(anonymous_namespace)::consoleObject428;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_a4);
      dice::ref2::world::(anonymous_namespace)::consoleObject428._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject428._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject429._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._12_4_ =
           s_templateHasBeenUsed_086770d8;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._0_4_ =
           &PTR__ConsoleClass429_086cc188;
      dice::ref2::world::(anonymous_namespace)::consoleObject429[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject429[0xa0] = 0;
      local_a8 = dice::ref2::world::(anonymous_namespace)::consoleObject429;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_a8);
      dice::ref2::world::(anonymous_namespace)::consoleObject429._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject429._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject430._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._12_4_ = s_preCacheObject_086770c9;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._0_4_ =
           &PTR__ConsoleClass430_086cc108;
      dice::ref2::world::(anonymous_namespace)::consoleObject430[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject430[0xa0] = 0;
      local_ac = dice::ref2::world::(anonymous_namespace)::consoleObject430;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_ac);
      dice::ref2::world::(anonymous_namespace)::consoleObject430._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject430._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject431._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._12_4_ = s_removeAtRestart_086770b9
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._0_4_ =
           &PTR__ConsoleClass431_086cc088;
      dice::ref2::world::(anonymous_namespace)::consoleObject431[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject431[0xa0] = 0;
      local_b0 = dice::ref2::world::(anonymous_namespace)::consoleObject431;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_b0);
      dice::ref2::world::(anonymous_namespace)::consoleObject431._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject431._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::LocalActivePlayer::mFlag = 0;
      DAT_08725d88 = 0;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::PlayerfullAccessSetConsoleClassDefaults,
                 "Player",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject496._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._12_4_ = s_create_086770b2;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._0_4_ =
           &PTR__ConsoleClass496_086cc008;
      dice::ref2::world::(anonymous_namespace)::consoleObject496[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._76_4_ = s_IPlayer__086770a9;
      dice::ref2::world::(anonymous_namespace)::consoleObject496[0xa0] = 0;
      local_b4 = dice::ref2::world::(anonymous_namespace)::consoleObject496;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_b4);
      dice::ref2::world::(anonymous_namespace)::consoleObject496._80_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._84_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject496._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject496._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject497._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._12_4_ =
           (int)"No valid zone is active" + 0x11;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._0_4_ =
           &PTR__ConsoleClass497_086cbf88;
      dice::ref2::world::(anonymous_namespace)::consoleObject497[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject497._76_4_ = s_IPlayer__086770a9;
      dice::ref2::world::(anonymous_namespace)::consoleObject497[0xa0] = 0;
      local_b8 = dice::ref2::world::(anonymous_namespace)::consoleObject497;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_b8);
      dice::ref2::world::(anonymous_namespace)::consoleObject497._80_4_ = s_IPlayer__086770a9;
      std::string::string((string *)local_3c,"IPlayer*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject497._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject498._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._12_4_ =
           s_listPlayerClasses_08677097;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._0_4_ =
           &PTR__ConsoleClass498_086cbf08;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject498._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject498[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject498._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject498[0xa0] = 0;
      local_bc = dice::ref2::world::(anonymous_namespace)::consoleObject498;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_bc);
      dice::ref2::world::(anonymous_namespace)::consoleObject499._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._12_4_ = &DAT_0866612b;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._0_4_ =
           &PTR__ConsoleClass499_086cbe88;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject499._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject499[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject499[0xa0] = 0;
      local_c0 = dice::ref2::world::(anonymous_namespace)::consoleObject499;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_c0);
      dice::ref2::world::(anonymous_namespace)::consoleObject500._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._12_4_ = s_saveAll_0867708f;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._0_4_ =
           &PTR__ConsoleClass500_086cbe08;
      dice::ref2::world::(anonymous_namespace)::consoleObject500[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject500[0xa0] = 0;
      local_c4 = dice::ref2::world::(anonymous_namespace)::consoleObject500;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_c4);
      dice::ref2::world::(anonymous_namespace)::consoleObject500._80_4_ = s_std__string_08666130;
      std::string::string((string *)local_3c,"std::string",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject500._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject501._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._12_4_ = &DAT_0867708a;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._0_4_ =
           &PTR__ConsoleClass501_086cbd88;
      dice::ref2::world::(anonymous_namespace)::consoleObject501[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject501[0xa0] = 0;
      local_c8 = dice::ref2::world::(anonymous_namespace)::consoleObject501;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_c8);
      dice::ref2::world::(anonymous_namespace)::consoleObject501._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject501._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject502._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._12_4_ = s_isNetwork_08677080;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._0_4_ =
           &PTR__ConsoleClass502_086cbd08;
      dice::ref2::world::(anonymous_namespace)::consoleObject502[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject502._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject502[0xa0] = 0;
      local_cc = dice::ref2::world::(anonymous_namespace)::consoleObject502;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_cc);
      dice::ref2::world::(anonymous_namespace)::consoleObject502._80_4_ = &DAT_08666197;
      std::string::string((string *)local_3c,"bool",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject502._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject503._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._12_4_ = (int)"sv_hostname" + 7;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._0_4_ =
           &PTR__ConsoleClass503_086cbc88;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject503._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject503[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._4_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject503[0xa0] = 0;
      local_d0 = dice::ref2::world::(anonymous_namespace)::consoleObject503;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_d0);
      dice::ref2::world::(anonymous_namespace)::consoleObject504._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._12_4_ = s_vehicle_08674c60;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._0_4_ =
           &PTR__ConsoleClass504_086cbc08;
      dice::ref2::world::(anonymous_namespace)::consoleObject504[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._76_4_ = (int)"world::IObject*" + 7
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject504[0xa0] = 0;
      local_d4 = dice::ref2::world::(anonymous_namespace)::consoleObject504;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_d4);
      dice::ref2::world::(anonymous_namespace)::consoleObject504._80_4_ = (int)"world::IObject*" + 7
      ;
      std::string::string((string *)local_3c,"IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject504._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject505._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._12_4_ =
           s_setVehicleWithInputId_0867706a;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._0_4_ =
           &PTR__ConsoleClass505_086cbb88;
      dice::ref2::world::(anonymous_namespace)::consoleObject505[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject505[0xa0] = 0;
      local_d8 = dice::ref2::world::(anonymous_namespace)::consoleObject505;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_d8);
      dice::ref2::world::(anonymous_namespace)::consoleObject505._80_4_ = (int)"world::IObject*" + 7
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._84_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"IObject*",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject505._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject505._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::PhysicsfullAccessSetConsoleClassDefaults
                 ,"Physics",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject511._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._12_4_ = s_gravity_08677062;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._0_4_ =
           &PTR__ConsoleClass511_086cbb08;
      dice::ref2::world::(anonymous_namespace)::consoleObject511[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject511[0xa0] = 0;
      local_dc = dice::ref2::world::(anonymous_namespace)::consoleObject511;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_dc);
      dice::ref2::world::(anonymous_namespace)::consoleObject511._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject511._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject512._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._164_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._168_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._172_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._12_4_ = &DAT_0867705d;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._0_4_ =
           &PTR__ConsoleClass512_086cba88;
      dice::ref2::world::(anonymous_namespace)::consoleObject512[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._76_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::world::(anonymous_namespace)::consoleObject512[0xa0] = 0;
      local_e0 = dice::ref2::world::(anonymous_namespace)::consoleObject512;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_e0);
      dice::ref2::world::(anonymous_namespace)::consoleObject512._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject512._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject513._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._12_4_ =
           s_airDensityZeroAtHeight_08677046;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._0_4_ =
           &PTR__ConsoleClass513_086cba08;
      dice::ref2::world::(anonymous_namespace)::consoleObject513[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject513._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject513[0xa0] = 0;
      local_e4 = dice::ref2::world::(anonymous_namespace)::consoleObject513;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_e4);
      dice::ref2::world::(anonymous_namespace)::consoleObject513._80_4_ = s_float_0866617a;
      std::string::string((string *)local_3c,"float",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject513._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject514._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._12_4_ = s_listProperties_08677037;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._0_4_ =
           &PTR__ConsoleClass514_086cb988;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject514._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject514[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject514._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject514[0xa0] = 0;
      local_e8 = dice::ref2::world::(anonymous_namespace)::consoleObject514;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_e8);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  ObjectGridfullAccessSetConsoleClassDefaults,"ObjectGrid",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject633._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._12_4_ = s_getMinMaxObject_0867701c
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._0_4_ =
           &PTR__ConsoleClass633_086cb908;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject633._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject633[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject633._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject633[0xa0] = 0;
      local_ec = dice::ref2::world::(anonymous_namespace)::consoleObject633;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_ec);
      dice::ref2::world::(anonymous_namespace)::consoleObject634._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._12_4_ = s_getMinMaxTrack_0867700d;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._0_4_ =
           &PTR__ConsoleClass634_086cb888;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject634._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject634[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject634._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject634[0xa0] = 0;
      local_f0 = dice::ref2::world::(anonymous_namespace)::consoleObject634;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_f0);
      dice::ref2::world::(anonymous_namespace)::consoleObject635._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._12_4_ =
           s_listObjectsOutsideMinMax_08676ff4;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._0_4_ =
           &PTR__ConsoleClass635_086cb808;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject635._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject635[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._20_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._24_4_ = 2;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject635[0xa0] = 0;
      local_f4 = dice::ref2::world::(anonymous_namespace)::consoleObject635;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_f4);
      dice::ref2::world::(anonymous_namespace)::consoleObject635._80_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._84_4_ =
           (int)"dice::ref2::Vec3" + 0xc;
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject635._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      std::string::string((string *)local_3c,"Vec3",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject635._124_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject636._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_2c[0] = dice::ref2::world::(anonymous_namespace)::myList;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._12_4_ = s_autoInit_08676feb;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._0_4_ =
           &PTR__ConsoleClass636_086cb788;
      dice::ref2::world::(anonymous_namespace)::consoleObject636[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject636._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject636[0xa0] = 0;
      local_f8 = dice::ref2::world::(anonymous_namespace)::consoleObject636;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_3c,&dice::ref2::world::(anonymous_namespace)::myList,local_2c,&local_f8);
      dice::ref2::world::(anonymous_namespace)::consoleObject636._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string((string *)local_3c,"int",(allocator *)local_2c);
      iVar3 = std::string::compare((char *)local_3c);
      dice::ref2::world::(anonymous_namespace)::consoleObject636._120_4_ = (iVar3 == 0) - 1;
      std::string::~string((string *)local_3c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject636._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject635._0_4_ =
           &PTR__ConsoleClass635_086cb808;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject635._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject635._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject635
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject634._0_4_ =
           &PTR__ConsoleClass634_086cb888;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject634._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject634._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject634
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject633._0_4_ =
           &PTR__ConsoleClass633_086cb908;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject633._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject633._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject633
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject514._0_4_ =
           &PTR__ConsoleClass514_086cb988;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject514._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject514._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject514
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject513._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject512._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject511._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject505._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject504._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject503._0_4_ =
           &PTR__ConsoleClass503_086cbc88;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject503._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject503._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject503
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject502._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject501._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject500._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject499._0_4_ =
           &PTR__ConsoleClass499_086cbe88;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject499._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject499._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject499
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject498._0_4_ =
           &PTR__ConsoleClass498_086cbf08;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject498._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject498._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject498
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject497._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject496._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject431._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject430._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject429._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject428._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject427._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject426._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject425._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject424._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject420._0_4_ =
           &PTR__ConsoleClass420_086cc488;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject420._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject420._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject420
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject418._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject416._0_4_ =
           &PTR__ConsoleClass416_086cc588;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject416._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject416._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject416
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject365._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject364._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject363._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject362._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject359._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject358._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject357._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject356._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject355._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject354._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject351._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject350._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject347._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject345._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject344._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject343._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject342._0_4_ =
           &PTR__ConsoleClass342_086cce08;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject342._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject342._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject342
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject341._0_4_ =
           &PTR__ConsoleObject_086c3968;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::myList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::myList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

