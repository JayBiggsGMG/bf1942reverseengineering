/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::BaseModule::getClassList
 * Entry: 003084b4
 * Naming: semantic
 */


/* dice::ref2::geom::BaseModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::ref2::geom::BaseModule::getClassList(BaseModule *this,vector *param_1)

{
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1b4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint local_194;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [12];
  string asStack_16c [12];
  string asStack_160 [12];
  string asStack_154 [12];
  string asStack_148 [12];
  string asStack_13c [12];
  string asStack_130 [12];
  string asStack_124 [12];
  string asStack_118 [12];
  string asStack_10c [12];
  float local_100;
  string asStack_fc [12];
  code *local_f0;
  float local_ec;
  string asStack_e8 [12];
  code *local_dc;
  float local_d8;
  string asStack_d4 [12];
  code *local_c8;
  float local_c4;
  string asStack_c0 [12];
  code *local_b4;
  float local_b0;
  string asStack_ac [12];
  code *local_a0;
  float local_9c;
  string asStack_98 [12];
  code *local_8c;
  float local_88;
  string asStack_84 [12];
  code *local_78;
  float local_74;
  string asStack_70 [12];
  code *local_64;
  float local_60;
  string asStack_5c [12];
  code *local_50;
  float local_4c;
  string asStack_48 [12];
  code *local_3c;
  float local_38;
  string asStack_34 [12];
  code *local_28;
  float local_24;
  string asStack_20 [12];
  code *local_14;
  
  std::string::string(asStack_190,"dice.ref2.geom.GeometryTemplateManager.Standard");
  local_100 = 9.52997e+30;
  std::string::string(asStack_fc,asStack_190);
  local_f0 = GeometryTemplateManager::create;
  local_1c0 = (uint)local_1c0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_100,local_1c0);
  std::string::~string(asStack_fc);
  std::string::~string(asStack_190);
  std::string::string(asStack_184,"dice.ref2.geom.GeometryTemplate.ParticleSystemTemplate");
  local_ec = 8.024395e-34;
  std::string::string(asStack_e8,asStack_184);
  local_dc = ParticleSystemTemplate::create;
  local_1bc = (uint)local_1bc._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_ec,local_1bc);
  std::string::~string(asStack_e8);
  std::string::~string(asStack_184);
  std::string::string(asStack_178,"dice.ref2.geom.GeometryTemplate.TreeMesh");
  local_d8 = 1.5483367e-27;
  std::string::string(asStack_d4,asStack_178);
  local_c8 = TreeMeshTemplate::create;
  local_1b8 = (uint)local_1b8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_d8,local_1b8);
  std::string::~string(asStack_d4);
  std::string::~string(asStack_178);
  std::string::string(asStack_16c,"dice.ref2.geom.TreeRenderer.Standard");
  local_c4 = -9.034926e-19;
  std::string::string(asStack_c0,asStack_16c);
  local_b4 = TreeRenderer::create;
  local_1b4 = (uint)local_1b4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_c4,local_1b4);
  std::string::~string(asStack_c0);
  std::string::~string(asStack_16c);
  std::string::string(asStack_160,"dice.ref2.geom.Geometry.SimpleGeom");
  local_b0 = 2.0106149e+12;
  std::string::string(asStack_ac,asStack_160);
  local_a0 = SimpleGeom::create;
  local_1b0 = (uint)local_1b0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_b0,local_1b0);
  std::string::~string(asStack_ac);
  std::string::~string(asStack_160);
  std::string::string(asStack_154,"dice.ref2.geom.GeometryTemplate.SimpleGeom");
  local_9c = 2.8477753e+26;
  std::string::string(asStack_98,asStack_154);
  local_8c = SimpleGeomTemplate::create;
  local_1ac = (uint)local_1ac._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_9c,local_1ac);
  std::string::~string(asStack_98);
  std::string::~string(asStack_154);
  std::string::string(asStack_148,"dice.ref2.geom.GeometryTemplate.StandardMesh");
  local_88 = -8.424297e-37;
  std::string::string(asStack_84,asStack_148);
  local_78 = StandardMeshTemplate::create;
  local_1a8 = (uint)local_1a8._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_88,local_1a8);
  std::string::~string(asStack_84);
  std::string::~string(asStack_148);
  std::string::string(asStack_13c,"dice.ref2.geom.StandardMeshRenderer.Standard");
  local_74 = 2.4042583e-36;
  std::string::string(asStack_70,asStack_13c);
  local_64 = StandardMeshRenderer::create;
  local_1a4 = (uint)local_1a4._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_74,local_1a4);
  std::string::~string(asStack_70);
  std::string::~string(asStack_13c);
  std::string::string(asStack_130,"dice.ref2.rend.SubShaderBuilder.StandardMesh");
  local_60 = 3.3244887e-37;
  std::string::string(asStack_5c,asStack_130);
  local_50 = StandardMeshShaderBuilder::create;
  local_1a0 = (uint)local_1a0._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_60,local_1a0);
  std::string::~string(asStack_5c);
  std::string::~string(asStack_130);
  std::string::string(asStack_124,"dice.ref2.geom.HeightMap");
  local_4c = -2.5347035e-32;
  std::string::string(asStack_48,asStack_124);
  local_3c = HeightMap::create;
  local_19c = (uint)local_19c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_4c,local_19c);
  std::string::~string(asStack_48);
  std::string::~string(asStack_124);
  std::string::string(asStack_118,"dice.ref2.geom.GeometryTemplate.SkeletonCollisionMesh");
  local_38 = -1.7693959e-20;
  std::string::string(asStack_34,asStack_118);
  local_28 = SkeletonCollisionMeshTemplate::create;
  local_198 = (uint)local_198._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_38,local_198);
  std::string::~string(asStack_34);
  std::string::~string(asStack_118);
  std::string::string(asStack_10c,"dice.ref2.geom.GeometryTemplate.AnimatedMesh");
  local_24 = -1.0581304e-34;
  std::string::string(asStack_20,asStack_10c);
  local_14 = AnimatedMeshTemplate::create;
  local_194 = (uint)local_194._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_24,local_194);
  std::string::~string(asStack_20);
  std::string::~string(asStack_10c);
  return;
}


