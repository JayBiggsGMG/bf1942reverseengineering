// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x080D8070


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  allocator *paVar1;
  int *piVar2;
  Module *this;
  Module *this_00;
  MathModule *this_01;
  Module *this_02;
  FileModule *this_03;
  MenuModule *this_04;
  Module *this_05;
  BaseModule *this_06;
  PatchTerrainModule *this_07;
  CollisionModule *this_08;
  Module *this_09;
  ObjectModule *this_10;
  ObjTemplBaseModule *this_11;
  ObjTemplFxModule *this_12;
  ObjTemplVehicleModule *this_13;
  ObjTemplNetworkModule *this_14;
  ObjTemplBFModule *this_15;
  ObjTemplLodModule *this_16;
  ObjTemplPortalModule *this_17;
  PhysicsModule *this_18;
  PlayerModule *this_19;
  Module *this_20;
  AnimModule *this_21;
  ObjectModule *this_22;
  NetworkModule *this_23;
  ProtocolModule *this_24;
  BFMaterialSystemModule *this_25;
  ScoreSystemModule *this_26;
  Module *this_27;
  BFSpawnSystemModule *this_28;
  int iVar3;
  Module **ppMVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  Module *local_dc;
  Module *local_d8;
  MathModule *local_d4;
  Module *local_d0;
  FileModule *local_cc;
  MenuModule *local_c8;
  Module *local_c4;
  BaseModule *local_c0;
  PatchTerrainModule *local_bc;
  CollisionModule *local_b8;
  Module *local_b4;
  ObjectModule *local_b0;
  ObjTemplBaseModule *local_ac;
  ObjTemplFxModule *local_a8;
  ObjTemplVehicleModule *local_a4;
  ObjTemplNetworkModule *local_a0;
  ObjTemplBFModule *local_9c;
  ObjTemplLodModule *local_98;
  ObjTemplPortalModule *local_94;
  PhysicsModule *local_90;
  PlayerModule *local_8c;
  Module *local_88;
  AnimModule *local_84;
  ObjectModule *local_80;
  NetworkModule *local_7c;
  ProtocolModule *local_78;
  BFMaterialSystemModule *local_74;
  ScoreSystemModule *local_70;
  Module *local_6c;
  BFSpawnSystemModule *local_68;
  undefined4 local_64;
  int local_5c [4];
  allocator local_4c [16];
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
      puVar5 = &dice::ref2::BaseMatrix4<float>::getIdentity()::identity;
      puVar6 = &dice::ref2::world::idMat;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    if (param_1 == 1) {
      LOCK();
      DAT_08712738 = DAT_08712738 + 1;
      UNLOCK();
      dice::ref2::Ref2Settings::m_workingFolder = &DAT_0871273c;
      this = operator_new(8);
      dice::bf::Module::Module(this);
      local_dc = this;
      this_00 = operator_new(8);
      dice::ref2::Module::Module(this_00);
      local_d8 = this_00;
      this_01 = operator_new(8);
      dice::ref2::MathModule::MathModule(this_01);
      local_d4 = this_01;
      this_02 = operator_new(8);
      dice::ref2::io::Module::Module(this_02);
      local_d0 = this_02;
      this_03 = operator_new(8);
      dice::ref2::io::FileModule::FileModule(this_03);
      local_cc = this_03;
      this_04 = operator_new(8);
      dice::bf::menu::MenuModule::MenuModule(this_04);
      local_c8 = this_04;
      this_05 = operator_new(8);
      dice::ref2::geom::Module::Module(this_05);
      local_c4 = this_05;
      this_06 = operator_new(8);
      dice::ref2::geom::BaseModule::BaseModule(this_06);
      local_c0 = this_06;
      this_07 = operator_new(8);
      dice::ref2::geom::PatchTerrainModule::PatchTerrainModule(this_07);
      local_bc = this_07;
      this_08 = operator_new(8);
      dice::ref2::geom::CollisionModule::CollisionModule(this_08);
      local_b8 = this_08;
      this_09 = operator_new(8);
      dice::ref2::world::Module::Module(this_09);
      local_b4 = this_09;
      this_10 = operator_new(8);
      dice::ref2::world::ObjectModule::ObjectModule(this_10);
      local_b0 = this_10;
      this_11 = operator_new(8);
      dice::ref2::world::ObjTemplBaseModule::ObjTemplBaseModule(this_11);
      local_ac = this_11;
      this_12 = operator_new(8);
      dice::ref2::world::ObjTemplFxModule::ObjTemplFxModule(this_12);
      local_a8 = this_12;
      this_13 = operator_new(8);
      dice::ref2::world::ObjTemplVehicleModule::ObjTemplVehicleModule(this_13);
      local_a4 = this_13;
      this_14 = operator_new(8);
      dice::ref2::world::ObjTemplNetworkModule::ObjTemplNetworkModule(this_14);
      local_a0 = this_14;
      this_15 = operator_new(8);
      dice::ref2::world::ObjTemplBFModule::ObjTemplBFModule(this_15);
      local_9c = this_15;
      this_16 = operator_new(8);
      dice::ref2::world::ObjTemplLodModule::ObjTemplLodModule(this_16);
      local_98 = this_16;
      this_17 = operator_new(8);
      dice::ref2::world::ObjTemplPortalModule::ObjTemplPortalModule(this_17);
      local_94 = this_17;
      this_18 = operator_new(8);
      dice::ref2::world::PhysicsModule::PhysicsModule(this_18);
      local_90 = this_18;
      this_19 = operator_new(8);
      dice::ref2::world::PlayerModule::PlayerModule(this_19);
      local_8c = this_19;
      this_20 = operator_new(8);
      dice::ref2::fx::Module::Module(this_20);
      local_88 = this_20;
      this_21 = operator_new(8);
      dice::ref2::animationTools::AnimModule::AnimModule(this_21);
      local_84 = this_21;
      this_22 = operator_new(8);
      dice::ref2::tool::ObjectModule::ObjectModule(this_22);
      local_80 = this_22;
      this_23 = operator_new(8);
      dice::ref2::io::NetworkModule::NetworkModule(this_23);
      local_7c = this_23;
      this_24 = operator_new(8);
      dice::ref2::io::ProtocolModule::ProtocolModule(this_24);
      local_78 = this_24;
      this_25 = operator_new(8);
      dice::ref2::world::BFMaterialSystemModule::BFMaterialSystemModule(this_25);
      local_74 = this_25;
      this_26 = operator_new(8);
      dice::ref2::world::ScoreSystemModule::ScoreSystemModule(this_26);
      local_70 = this_26;
      this_27 = operator_new(8);
      dice::bf::ai::Module::Module(this_27);
      local_6c = this_27;
      this_28 = operator_new(8);
      dice::bf::BFSpawnSystemModule::BFSpawnSystemModule(this_28);
      local_68 = this_28;
      local_64 = 0;
      ppMVar4 = &local_dc;
      puVar5 = &modules;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *ppMVar4;
        ppMVar4 = ppMVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    if (param_1 == 1) {
      std::string::string((string *)local_5c,"LogService",local_4c);
      dice::ref2::io::ServerService::ServerService
                ((ServerService *)dice::bf::logService,(string *)local_5c);
      dice::bf::logService._0_4_ = &PTR__LogService_086bb3e8;
      std::_List_base<std::string,std::allocator<std::string>>::_List_base
                ((allocator *)(dice::bf::logService + 0xc));
      LOCK();
      piVar2 = (int *)(local_5c[0] + -4);
      iVar3 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar3 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
      }
    }
    if (param_1 == 0) {
      dice::bf::logService._0_4_ = &PTR__LogService_086bb3e8;
      std::_List_base<std::string,std::allocator<std::string>>::clear
                ((_List_base<std::string,std::allocator<std::string>> *)(dice::bf::logService + 0xc)
                );
      std::__simple_alloc<std::_List_node<std::string>,std::__default_alloc_template<true,0>>::
      deallocate((_List_node *)dice::bf::logService._12_4_,1);
      dice::ref2::io::ServerService::~ServerService((ServerService *)dice::bf::logService);
      paVar1 = (allocator *)(dice::ref2::Ref2Settings::m_workingFolder + -0xc);
      LOCK();
      piVar2 = (int *)(dice::ref2::Ref2Settings::m_workingFolder + -4);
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

