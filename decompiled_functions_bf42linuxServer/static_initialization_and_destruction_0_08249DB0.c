// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08249DB0


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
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
      dice::ref2::world::(anonymous_namespace)::objTemplVehicleList =
           (void *)std::
                   __simple_alloc<std::_List_node<dice::ref2::ConsoleObject*>,std::__default_alloc_template<true,0>>
                   ::allocate(1);
      *(void **)dice::ref2::world::(anonymous_namespace)::objTemplVehicleList =
           dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      *(void **)((int)dice::ref2::world::(anonymous_namespace)::objTemplVehicleList + 4) =
           dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::
                  ObjectTemplatefullAccessSetConsoleClassDefaults,"ObjectTemplate",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject61._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._12_4_ = s_engineType_0868417b;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._0_4_ =
           &PTR__ConsoleClass61_086daee8;
      dice::ref2::world::(anonymous_namespace)::consoleObject61[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject61[0xa0] = 0;
      local_60 = dice::ref2::world::(anonymous_namespace)::consoleObject61;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_60);
      dice::ref2::world::(anonymous_namespace)::consoleObject61._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject61._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject62._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._12_4_ = s_torque_08684174;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._0_4_ =
           &PTR__ConsoleClass62_086dae68;
      dice::ref2::world::(anonymous_namespace)::consoleObject62[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject62[0xa0] = 0;
      local_64 = dice::ref2::world::(anonymous_namespace)::consoleObject62;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_64);
      dice::ref2::world::(anonymous_namespace)::consoleObject62._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject62._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject63._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._12_4_ = s_differential_08684167;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._0_4_ =
           &PTR__ConsoleClass63_086dade8;
      dice::ref2::world::(anonymous_namespace)::consoleObject63[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject63[0xa0] = 0;
      local_68 = dice::ref2::world::(anonymous_namespace)::consoleObject63;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_68);
      dice::ref2::world::(anonymous_namespace)::consoleObject63._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject63._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject64._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._12_4_ = s_numberOfGears_08684159;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._0_4_ =
           &PTR__ConsoleClass64_086dad68;
      dice::ref2::world::(anonymous_namespace)::consoleObject64[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject64[0xa0] = 0;
      local_6c = dice::ref2::world::(anonymous_namespace)::consoleObject64;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_6c);
      dice::ref2::world::(anonymous_namespace)::consoleObject64._80_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      std::string::string(local_5c,"int",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject64._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject65._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._12_4_ = s_gearUp_08684152;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._0_4_ =
           &PTR__ConsoleClass65_086dace8;
      dice::ref2::world::(anonymous_namespace)::consoleObject65[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject65[0xa0] = 0;
      local_70 = dice::ref2::world::(anonymous_namespace)::consoleObject65;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_70);
      dice::ref2::world::(anonymous_namespace)::consoleObject65._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject65._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject66._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._12_4_ = s_gearDown_08684149;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._0_4_ =
           &PTR__ConsoleClass66_086dac68;
      dice::ref2::world::(anonymous_namespace)::consoleObject66[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject66[0xa0] = 0;
      local_74 = dice::ref2::world::(anonymous_namespace)::consoleObject66;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_74);
      dice::ref2::world::(anonymous_namespace)::consoleObject66._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject66._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject67._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._12_4_ = s_gearChangeTime_0868413a;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._0_4_ =
           &PTR__ConsoleClass67_086dabe8;
      dice::ref2::world::(anonymous_namespace)::consoleObject67[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject67[0xa0] = 0;
      local_78 = dice::ref2::world::(anonymous_namespace)::consoleObject67;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_78);
      dice::ref2::world::(anonymous_namespace)::consoleObject67._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject67._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject68._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._12_4_ =
           s_noPropellerEffectAtSpeed_08684121;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._0_4_ =
           &PTR__ConsoleClass68_086dab68;
      dice::ref2::world::(anonymous_namespace)::consoleObject68[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject68[0xa0] = 0;
      local_7c = dice::ref2::world::(anonymous_namespace)::consoleObject68;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_7c);
      dice::ref2::world::(anonymous_namespace)::consoleObject68._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject68._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject69._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._12_4_ = s_heatIncrement_08684113;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._0_4_ =
           &PTR__ConsoleClass69_086daae8;
      dice::ref2::world::(anonymous_namespace)::consoleObject69[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject69[0xa0] = 0;
      local_80 = dice::ref2::world::(anonymous_namespace)::consoleObject69;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_80);
      dice::ref2::world::(anonymous_namespace)::consoleObject69._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject69._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject70._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._12_4_ = s_coolingFactor_08684105;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._0_4_ =
           &PTR__ConsoleClass70_086daa68;
      dice::ref2::world::(anonymous_namespace)::consoleObject70[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject70[0xa0] = 0;
      local_84 = dice::ref2::world::(anonymous_namespace)::consoleObject70;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_84);
      dice::ref2::world::(anonymous_namespace)::consoleObject70._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject70._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject71._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._12_4_ = s_inverseHeatBar_086840f6;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._0_4_ =
           &PTR__ConsoleClass71_086da9e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject71[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject71[0xa0] = 0;
      local_88 = dice::ref2::world::(anonymous_namespace)::consoleObject71;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_88);
      dice::ref2::world::(anonymous_namespace)::consoleObject71._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject71._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject72._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._12_4_ = s_setHeatBarType_086840db;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._0_4_ =
           &PTR__ConsoleClass72_086da968;
      dice::ref2::world::(anonymous_namespace)::consoleObject72[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject72[0xa0] = 0;
      local_8c = dice::ref2::world::(anonymous_namespace)::consoleObject72;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_8c);
      dice::ref2::world::(anonymous_namespace)::consoleObject72._80_4_ = s_heatBarType_086840ea;
      std::string::string(local_5c,"heatBarType",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject72._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject73._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._12_4_ = s_getHeatBarType_086840cc;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._0_4_ =
           &PTR__ConsoleClass73_086da8e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject73[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._76_4_ =
           (int)"serverCrossHairCenterPoint" + 0x17;
      dice::ref2::world::(anonymous_namespace)::consoleObject73[0xa0] = 0;
      local_90 = dice::ref2::world::(anonymous_namespace)::consoleObject73;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_90);
      dice::ref2::world::(anonymous_namespace)::consoleObject78._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._12_4_ =
           s_setPositionalFixation_086840b6;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._0_4_ =
           &PTR__ConsoleClass78_086da868;
      dice::ref2::world::(anonymous_namespace)::consoleObject78[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject78[0xa0] = 0;
      local_94 = dice::ref2::world::(anonymous_namespace)::consoleObject78;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_94);
      dice::ref2::world::(anonymous_namespace)::consoleObject78._80_4_ = s_Math__Vec3_0867590e;
      std::string::string(local_5c,"Math::Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject78._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject79._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._12_4_ = s_setAxisFixation_086840a6;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._0_4_ =
           &PTR__ConsoleClass79_086da7e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject79[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject79[0xa0] = 0;
      local_98 = dice::ref2::world::(anonymous_namespace)::consoleObject79;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_98);
      dice::ref2::world::(anonymous_namespace)::consoleObject79._80_4_ = s_Math__Vec3_0867590e;
      std::string::string(local_5c,"Math::Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject79._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject80._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._12_4_ = s_strength_0868409d;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._0_4_ =
           &PTR__ConsoleClass80_086da768;
      dice::ref2::world::(anonymous_namespace)::consoleObject80[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject80[0xa0] = 0;
      local_9c = dice::ref2::world::(anonymous_namespace)::consoleObject80;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_9c);
      dice::ref2::world::(anonymous_namespace)::consoleObject80._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject80._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject81._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._12_4_ = s_damping_08684095;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._0_4_ =
           &PTR__ConsoleClass81_086da6e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject81[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject81[0xa0] = 0;
      local_a0 = dice::ref2::world::(anonymous_namespace)::consoleObject81;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_a0);
      dice::ref2::world::(anonymous_namespace)::consoleObject81._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject81._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject86._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._12_4_ = s_setWaterHeight_08684086;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._0_4_ =
           &PTR__ConsoleClass86_086da668;
      dice::ref2::world::(anonymous_namespace)::consoleObject86[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject86[0xa0] = 0;
      local_a4 = dice::ref2::world::(anonymous_namespace)::consoleObject86;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_a4);
      dice::ref2::world::(anonymous_namespace)::consoleObject86._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject86._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject87._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._12_4_ = s_setDragModifier_08684076;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._0_4_ =
           &PTR__ConsoleClass87_086da5e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject87[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject87[0xa0] = 0;
      local_a8 = dice::ref2::world::(anonymous_namespace)::consoleObject87;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_a8);
      dice::ref2::world::(anonymous_namespace)::consoleObject87._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject87._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject88._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._12_4_ = s_setHullHeight_08684068;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._0_4_ =
           &PTR__ConsoleClass88_086da568;
      dice::ref2::world::(anonymous_namespace)::consoleObject88[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject88[0xa0] = 0;
      local_ac = dice::ref2::world::(anonymous_namespace)::consoleObject88;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_ac);
      dice::ref2::world::(anonymous_namespace)::consoleObject88._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject88._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject89._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._12_4_ = s_setFloatMaxLift_08684058;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._0_4_ =
           &PTR__ConsoleClass89_086da4e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject89[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject89[0xa0] = 0;
      local_b0 = dice::ref2::world::(anonymous_namespace)::consoleObject89;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_b0);
      dice::ref2::world::(anonymous_namespace)::consoleObject89._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject89._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject90._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._12_4_ = s_setFloatMinLift_08684048;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._0_4_ =
           &PTR__ConsoleClass90_086da468;
      dice::ref2::world::(anonymous_namespace)::consoleObject90[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject90[0xa0] = 0;
      local_b4 = dice::ref2::world::(anonymous_namespace)::consoleObject90;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_b4);
      dice::ref2::world::(anonymous_namespace)::consoleObject90._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject90._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject95._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._12_4_ = s_gearDownHeight_08684039;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._0_4_ =
           &PTR__ConsoleClass95_086da3e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject95[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject95[0xa0] = 0;
      local_b8 = dice::ref2::world::(anonymous_namespace)::consoleObject95;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_b8);
      dice::ref2::world::(anonymous_namespace)::consoleObject95._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject95._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject96._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._12_4_ = s_gearUpHeight_0868402c;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._0_4_ =
           &PTR__ConsoleClass96_086da368;
      dice::ref2::world::(anonymous_namespace)::consoleObject96[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject96[0xa0] = 0;
      local_bc = dice::ref2::world::(anonymous_namespace)::consoleObject96;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_bc);
      dice::ref2::world::(anonymous_namespace)::consoleObject96._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject96._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject97._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._12_4_ =
           s_gearDownEngineInput_08684018;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._0_4_ =
           &PTR__ConsoleClass97_086da2e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject97[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject97[0xa0] = 0;
      local_c0 = dice::ref2::world::(anonymous_namespace)::consoleObject97;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_c0);
      dice::ref2::world::(anonymous_namespace)::consoleObject97._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject97._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject98._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._12_4_ =
           s_gearUpEngineInput_08684006;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._0_4_ =
           &PTR__ConsoleClass98_086da268;
      dice::ref2::world::(anonymous_namespace)::consoleObject98[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject98._76_4_ = s_float_0866617a;
      dice::ref2::world::(anonymous_namespace)::consoleObject98[0xa0] = 0;
      local_c4 = dice::ref2::world::(anonymous_namespace)::consoleObject98;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_c4);
      dice::ref2::world::(anonymous_namespace)::consoleObject98._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject98._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject103._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._12_4_ = s_listTemplates_086798c8;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._0_4_ =
           &PTR__ConsoleClass103_086da1e8;
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::world::(anonymous_namespace)::consoleObject103._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._164_4_ = &DAT_0871273c;
      dice::ref2::world::(anonymous_namespace)::consoleObject103[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._24_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._76_4_ = s_std__string_08666130;
      dice::ref2::world::(anonymous_namespace)::consoleObject103[0xa0] = 0;
      local_c8 = dice::ref2::world::(anonymous_namespace)::consoleObject103;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_c8);
      dice::ref2::world::(anonymous_namespace)::consoleObject105._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._12_4_ = s_setPitchOffset_08683ff7;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._0_4_ =
           &PTR__ConsoleClass105_086da168;
      dice::ref2::world::(anonymous_namespace)::consoleObject105[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject105[0xa0] = 0;
      local_cc = dice::ref2::world::(anonymous_namespace)::consoleObject105;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_cc);
      dice::ref2::world::(anonymous_namespace)::consoleObject105._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject105._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject106._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._12_4_ =
           s_setPositionOffset_08683fe5;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._0_4_ =
           &PTR__ConsoleClass106_086da0e8;
      dice::ref2::world::(anonymous_namespace)::consoleObject106[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject106[0xa0] = 0;
      local_d0 = dice::ref2::world::(anonymous_namespace)::consoleObject106;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_d0);
      dice::ref2::world::(anonymous_namespace)::consoleObject106._80_4_ = s_Math__Vec3_0867590e;
      std::string::string(local_5c,"Math::Vec3",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject106._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject107._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._12_4_ = s_setWingLift_08683fd9;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._0_4_ =
           &PTR__ConsoleClass107_086da068;
      dice::ref2::world::(anonymous_namespace)::consoleObject107[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject107[0xa0] = 0;
      local_d4 = dice::ref2::world::(anonymous_namespace)::consoleObject107;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_d4);
      dice::ref2::world::(anonymous_namespace)::consoleObject107._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject107._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject108._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._12_4_ = s_setFlapLift_08683fcd;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._0_4_ =
           &PTR__ConsoleClass108_086d9fe8;
      dice::ref2::world::(anonymous_namespace)::consoleObject108[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject108[0xa0] = 0;
      local_d8 = dice::ref2::world::(anonymous_namespace)::consoleObject108;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_d8);
      dice::ref2::world::(anonymous_namespace)::consoleObject108._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject108._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject109._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._12_4_ =
           s_setRegulateToLift_08683fbb;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._0_4_ =
           &PTR__ConsoleClass109_086d9f68;
      dice::ref2::world::(anonymous_namespace)::consoleObject109[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject109[0xa0] = 0;
      local_dc = dice::ref2::world::(anonymous_namespace)::consoleObject109;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_dc);
      dice::ref2::world::(anonymous_namespace)::consoleObject109._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject109._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject110._8_4_ =
           dice::ref2::ConsoleObject::mDefaultDynamicObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._12_4_ =
           s_setWingToRegulatorRatio_08683fa3;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._0_4_ =
           &PTR__ConsoleClass110_086d9ee8;
      dice::ref2::world::(anonymous_namespace)::consoleObject110[0xa1] = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._4_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._20_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._76_4_ = &DAT_086a87ea;
      dice::ref2::world::(anonymous_namespace)::consoleObject110[0xa0] = 0;
      local_e0 = dice::ref2::world::(anonymous_namespace)::consoleObject110;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_e0);
      dice::ref2::world::(anonymous_namespace)::consoleObject110._80_4_ = s_float_0866617a;
      std::string::string(local_5c,"float",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject110._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
      dice::ref2::SetConsoleClassDefaults::SetConsoleClassDefaults
                ((SetConsoleClassDefaults *)
                 &dice::ref2::world::(anonymous_namespace)::SoundfullAccessSetConsoleClassDefaults,
                 "Sound",2);
      dice::ref2::world::(anonymous_namespace)::consoleObject114._8_4_ =
           dice::ref2::ConsoleObject::mDefaultStaticObjectName;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._16_4_ =
           dice::ref2::ConsoleObject::mDefaultAccess;
      local_4c[0] = dice::ref2::world::(anonymous_namespace)::objTemplVehicleList;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._12_4_ = s_startEngines_08683f96;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._0_4_ =
           &PTR__ConsoleClass114_086d9e68;
      dice::ref2::world::(anonymous_namespace)::consoleObject114[0xa1] = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._4_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._20_4_ = 0;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._24_4_ = 1;
      dice::ref2::world::(anonymous_namespace)::consoleObject114._76_4_ = &DAT_08666197;
      dice::ref2::world::(anonymous_namespace)::consoleObject114[0xa0] = 0;
      local_e4 = dice::ref2::world::(anonymous_namespace)::consoleObject114;
      std::list<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::insert
                (local_5c,&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,local_4c,
                 &local_e4);
      dice::ref2::world::(anonymous_namespace)::consoleObject114._80_4_ = &DAT_08666197;
      std::string::string(local_5c,"bool",(allocator *)local_4c);
      iVar3 = std::string::compare((char *)local_5c);
      dice::ref2::world::(anonymous_namespace)::consoleObject114._120_4_ = (iVar3 == 0) - 1;
      std::string::~string(local_5c);
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject114._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject110._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject109._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject108._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject107._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject106._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject105._0_4_ =
           &PTR__ConsoleObject_086c3968;
      dice::ref2::world::(anonymous_namespace)::consoleObject103._0_4_ =
           &PTR__ConsoleClass103_086da1e8;
      paVar1 = (allocator *)
               (dice::ref2::world::(anonymous_namespace)::consoleObject103._164_4_ + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::world::(anonymous_namespace)::consoleObject103._164_4_ + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy(paVar1);
      }
      dice::ref2::ConsoleObjectBaseImpl::~ConsoleObjectBaseImpl
                ((ConsoleObjectBaseImpl *)dice::ref2::world::(anonymous_namespace)::consoleObject103
                );
    }
    if (param_1 == 0) {
      dice::ref2::world::(anonymous_namespace)::consoleObject98._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject97._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject96._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject95._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject90._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject89._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject88._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject87._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject86._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject81._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject80._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject79._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject78._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject73._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject72._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject71._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject70._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject69._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject68._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject67._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject66._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject65._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject64._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject63._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject62._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      dice::ref2::world::(anonymous_namespace)::consoleObject61._0_4_ = &PTR__ConsoleObject_086c3968
      ;
      std::_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>::clear
                ((_List_base<dice::ref2::ConsoleObject*,std::allocator<dice::ref2::ConsoleObject*>>
                  *)&dice::ref2::world::(anonymous_namespace)::objTemplVehicleList);
      std::__default_alloc_template<true,0>::deallocate
                (dice::ref2::world::(anonymous_namespace)::objTemplVehicleList,0xc);
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

