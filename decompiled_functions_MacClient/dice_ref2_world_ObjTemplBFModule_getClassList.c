/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplBFModule::getClassList
 * Entry: 000f4d94
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplBFModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplBFModule::getClassList(ObjTemplBFModule *this,vector *param_1)

{
  string asStack_2f0 [12];
  string asStack_2e4 [12];
  string asStack_2d8 [12];
  string asStack_2cc [12];
  string asStack_2c0 [12];
  string asStack_2b4 [12];
  string asStack_2a8 [12];
  string asStack_29c [12];
  string asStack_290 [12];
  string asStack_284 [12];
  string asStack_278 [12];
  string asStack_26c [12];
  string asStack_260 [12];
  string asStack_254 [12];
  string asStack_248 [12];
  string asStack_23c [12];
  string asStack_230 [12];
  string asStack_224 [12];
  string asStack_218 [12];
  string asStack_20c [12];
  string asStack_200 [12];
  string asStack_1f4 [12];
  string asStack_1e8 [12];
  ClassRegInfo aCStack_1dc [20];
  ClassRegInfo aCStack_1c8 [20];
  ClassRegInfo aCStack_1b4 [20];
  ClassRegInfo aCStack_1a0 [20];
  ClassRegInfo aCStack_18c [20];
  ClassRegInfo aCStack_178 [20];
  ClassRegInfo aCStack_164 [20];
  ClassRegInfo aCStack_150 [20];
  ClassRegInfo aCStack_13c [20];
  ClassRegInfo aCStack_128 [20];
  ClassRegInfo aCStack_114 [20];
  ClassRegInfo aCStack_100 [20];
  ClassRegInfo aCStack_ec [20];
  ClassRegInfo aCStack_d8 [20];
  ClassRegInfo aCStack_c4 [20];
  ClassRegInfo aCStack_b0 [20];
  ClassRegInfo aCStack_9c [20];
  ClassRegInfo aCStack_88 [20];
  ClassRegInfo aCStack_74 [20];
  ClassRegInfo aCStack_60 [20];
  ClassRegInfo aCStack_4c [20];
  ClassRegInfo aCStack_38 [20];
  ClassRegInfo aCStack_24 [36];
  
  std::string::string(asStack_2f0,"dice.ref2.world.ObjectTemplate.Item");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_1dc,0x9492,asStack_2f0,ClassFactory<dice::ref2::world::ItemTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_1dc);
  ClassRegInfo::~ClassRegInfo(aCStack_1dc);
  std::string::~string(asStack_2f0);
  std::string::string(asStack_2e4,"dice.ref2.world.ObjectTemplate.Kit");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_1c8,0x9496,asStack_2e4,ClassFactory<dice::ref2::world::KitTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_1c8);
  ClassRegInfo::~ClassRegInfo(aCStack_1c8);
  std::string::~string(asStack_2e4);
  std::string::string(asStack_2d8,"dice.ref2.world.ObjectTemplate.AnimatedBundle");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_1b4,0x949c,asStack_2d8,
             ClassFactory<dice::ref2::world::AnimatedBundleTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_1b4);
  ClassRegInfo::~ClassRegInfo(aCStack_1b4);
  std::string::~string(asStack_2d8);
  std::string::string(asStack_2cc,"dice.ref2.world.ObjectTemplate.BFSoldier");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_1a0,0x9493,asStack_2cc,
             ClassFactory<dice::ref2::world::BFSoldierTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_1a0);
  ClassRegInfo::~ClassRegInfo(aCStack_1a0);
  std::string::~string(asStack_2cc);
  std::string::string(asStack_2c0,"dice.ref2.world.ObjectTemplate.FireArms");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_18c,0x9494,asStack_2c0,
             ClassFactory<dice::ref2::world::FireArmsTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_18c);
  ClassRegInfo::~ClassRegInfo(aCStack_18c);
  std::string::~string(asStack_2c0);
  std::string::string(asStack_2b4,"dice.ref2.world.ObjectTemplate.HandFireArms");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_178,0x9497,asStack_2b4,
             ClassFactory<dice::ref2::world::HandFireArmsTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_178);
  ClassRegInfo::~ClassRegInfo(aCStack_178);
  std::string::~string(asStack_2b4);
  std::string::string(asStack_2a8,"dice.ref2.world.ObjectTemplate.Projectile");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_164,0x9495,asStack_2a8,
             ClassFactory<dice::ref2::world::ProjectileTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_164);
  ClassRegInfo::~ClassRegInfo(aCStack_164);
  std::string::~string(asStack_2a8);
  std::string::string(asStack_29c,"dice.ref2.world.ObjectTemplate.FireArmsBundle");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_150,0x9499,asStack_29c,
             ClassFactory<dice::ref2::world::FireArmsBundleTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_150);
  ClassRegInfo::~ClassRegInfo(aCStack_150);
  std::string::~string(asStack_29c);
  std::string::string(asStack_290,"dice.ref2.world.ObjectTemplate.Flag");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_13c,0x949a,asStack_290,ClassFactory<dice::ref2::world::FlagTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_13c);
  ClassRegInfo::~ClassRegInfo(aCStack_13c);
  std::string::~string(asStack_290);
  std::string::string(asStack_284,"dice.ref2.world.ObjectTemplate.FlagBase");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_128,0x94a2,asStack_284,
             ClassFactory<dice::ref2::world::FlagBaseTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_128);
  ClassRegInfo::~ClassRegInfo(aCStack_128);
  std::string::~string(asStack_284);
  std::string::string(asStack_278,"dice.ref2.world.ObjectTemplate.ObjectSpawner");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_114,0x94a1,asStack_278,
             ClassFactory<dice::ref2::world::ObjectSpawnerTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_114);
  ClassRegInfo::~ClassRegInfo(aCStack_114);
  std::string::~string(asStack_278);
  std::string::string(asStack_26c,"dice.ref2.world.ObjectTemplate.PlayerControlObject");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_100,&DAT_0000c4c2,asStack_26c,
             ClassFactory<dice::ref2::world::PlayerControlObjectTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_100);
  ClassRegInfo::~ClassRegInfo(aCStack_100);
  std::string::~string(asStack_26c);
  std::string::string(asStack_260,"dice.ref2.world.ObjectTemplate.SeatObject");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_ec,&DAT_0000c4c6,asStack_260,
             ClassFactory<dice::ref2::world::SeatObjectTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_ec);
  ClassRegInfo::~ClassRegInfo(aCStack_ec);
  std::string::~string(asStack_260);
  std::string::string(asStack_254,"dice.ref2.world.ObjectTemplate.KitPart");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_d8,0x94a3,asStack_254,ClassFactory<dice::ref2::world::KitPartTemplate>::create)
  ;
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_d8);
  ClassRegInfo::~ClassRegInfo(aCStack_d8);
  std::string::~string(asStack_254);
  std::string::string(asStack_248,"dice.ref2.world.ObjectTemplate.ActiveKitPart");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_c4,0x94bc,asStack_248,
             ClassFactory<dice::ref2::world::ActiveKitPartTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_c4);
  ClassRegInfo::~ClassRegInfo(aCStack_c4);
  std::string::~string(asStack_248);
  std::string::string(asStack_23c,"dice.ref2.world.ObjectTemplate.SupplyDepot");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_b0,0x94a4,asStack_23c,
             ClassFactory<dice::ref2::world::SupplyDepotTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_b0);
  ClassRegInfo::~ClassRegInfo(aCStack_b0);
  std::string::~string(asStack_23c);
  std::string::string(asStack_230,"dice.ref2.world.ObjectTemplate.ControlPoint");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_9c,0x94a5,asStack_230,
             ClassFactory<dice::ref2::world::ControlPointTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_9c);
  ClassRegInfo::~ClassRegInfo(aCStack_9c);
  std::string::~string(asStack_230);
  std::string::string(asStack_224,"dice.ref2.world.ObjectTemplate.SonarObject");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_88,&DAT_0000c4c9,asStack_224,
             ClassFactory<dice::ref2::world::SonarObjectTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_88);
  ClassRegInfo::~ClassRegInfo(aCStack_88);
  std::string::~string(asStack_224);
  std::string::string(asStack_218,"dice.ref2.world.ObjectTemplate.Obstacle");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_74,0x94af,asStack_218,ClassFactory<dice::ref2::world::ObstacleTemplate>::create
            );
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_74);
  ClassRegInfo::~ClassRegInfo(aCStack_74);
  std::string::~string(asStack_218);
  std::string::string(asStack_20c,"dice.ref2.world.ObjectTemplate.AreaObject");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_60,0x94b3,asStack_20c,
             ClassFactory<dice::ref2::world::AreaObjectTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_60);
  ClassRegInfo::~ClassRegInfo(aCStack_60);
  std::string::~string(asStack_20c);
  std::string::string(asStack_200,"dice.ref2.world.ObjectTemplate.DestroyTargetObjective");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_4c,0x94b6,asStack_200,
             ClassFactory<dice::ref2::world::DestroyTargetObjectiveTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_4c);
  ClassRegInfo::~ClassRegInfo(aCStack_4c);
  std::string::~string(asStack_200);
  std::string::string(asStack_1f4,"dice.ref2.world.ObjectTemplate.ANDCompositeObjective");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_38,0x94b8,asStack_1f4,
             ClassFactory<dice::ref2::world::ANDCompositeObjectiveTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_38);
  ClassRegInfo::~ClassRegInfo(aCStack_38);
  std::string::~string(asStack_1f4);
  std::string::string(asStack_1e8,"dice.ref2.world.ObjectTemplate.TimerCompositeObjective");
  __ZN4dice4ref212ClassRegInfoC1EjRKSsPFPNS0_5IBaseEjS6_E
            (aCStack_24,0x94bb,asStack_1e8,
             ClassFactory<dice::ref2::world::TimerObjectiveTemplate>::create);
  std::vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            ((vector<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>> *)param_1,
             aCStack_24);
  ClassRegInfo::~ClassRegInfo(aCStack_24);
  std::string::~string(asStack_1e8);
  return;
}


