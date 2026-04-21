/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjTemplFxModule::getClassList
 * Entry: 0008f128
 * Naming: semantic
 */


/* dice::ref2::world::ObjTemplFxModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ObjTemplFxModule::getClassList(ObjTemplFxModule *this,vector *param_1)

{
  uint local_110;
  uint local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  float local_a0;
  string asStack_9c [12];
  code *local_90;
  float local_8c;
  string asStack_88 [12];
  code *local_7c;
  float local_78;
  string asStack_74 [12];
  code *local_68;
  float local_64;
  string asStack_60 [12];
  code *local_54;
  float local_50;
  string asStack_4c [12];
  code *local_40;
  float local_3c;
  string asStack_38 [12];
  code *local_2c;
  float local_28;
  string asStack_24 [12];
  code *local_18;
  
  std::string::string(asStack_f4,"dice.ref2.world.ObjectTemplate.EffectBundle");
  local_a0 = 5.32549e-41;
  std::string::string(asStack_9c,asStack_f4);
  local_90 = ClassFactory<dice::ref2::world::EffectBundleTemplate>::create;
  local_110 = (uint)local_110._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_a0,local_110);
  std::string::~string(asStack_9c);
  std::string::~string(asStack_f4);
  std::string::string(asStack_e8,"dice.ref2.world.ObjectTemplate.Emitter");
  local_8c = 5.32563e-41;
  std::string::string(asStack_88,asStack_e8);
  local_7c = ClassFactory<dice::ref2::world::EmitterTemplate>::create;
  local_10c = (uint)local_10c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_8c,local_10c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_e8);
  std::string::string(asStack_dc,"dice.ref2.world.ObjectTemplate.Light");
  local_78 = 5.32634e-41;
  std::string::string(asStack_74,asStack_dc);
  local_68 = ClassFactory<dice::ref2::world::LightTemplate>::create;
  local_108 = (uint)local_108._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_78,local_108);
  std::string::~string(asStack_74);
  std::string::~string(asStack_dc);
  std::string::string(asStack_d0,"dice.ref2.world.ObjectTemplate.Particle");
  local_64 = 5.32648e-41;
  std::string::string(asStack_60,asStack_d0);
  local_54 = ClassFactory<dice::ref2::world::ParticleTemplate>::create;
  local_104 = (uint)local_104._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_64,local_104);
  std::string::~string(asStack_60);
  std::string::~string(asStack_d0);
  std::string::string(asStack_c4,"dice.ref2.world.ObjectTemplate.SpriteParticleNew");
  local_50 = 5.33166e-41;
  std::string::string(asStack_4c,asStack_c4);
  local_40 = ClassFactory<dice::ref2::world::SpriteParticleNewTemplate>::create;
  local_100 = (uint)local_100._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_50,local_100);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_c4);
  std::string::string(asStack_b8,"dice.ref2.world.ObjectTemplate.LensFlare");
  local_3c = 5.3262e-41;
  std::string::string(asStack_38,asStack_b8);
  local_2c = ClassFactory<dice::ref2::world::LensFlareTemplate>::create;
  local_fc = (uint)local_fc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_3c,local_fc);
  std::string::~string(asStack_38);
  std::string::~string(asStack_b8);
  std::string::string(asStack_ac,"dice.ref2.world.DecalManager");
  local_28 = 7.07698e-41;
  std::string::string(asStack_24,asStack_ac);
  local_18 = DecalManager::create;
  local_f8 = (uint)local_f8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_28,local_f8);
  std::string::~string(asStack_24);
  std::string::~string(asStack_ac);
  return;
}


