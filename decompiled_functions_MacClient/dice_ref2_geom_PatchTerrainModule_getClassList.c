/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::PatchTerrainModule::getClassList
 * Entry: 002ce350
 * Naming: semantic
 */


/* dice::ref2::geom::PatchTerrainModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::geom::PatchTerrainModule::getClassList(PatchTerrainModule *this,vector *param_1)

{
  uint local_60;
  uint local_5c;
  string asStack_58 [12];
  string asStack_4c [12];
  float local_40;
  string asStack_3c [12];
  code *local_30;
  float local_2c;
  string asStack_28 [12];
  code *local_1c;
  
  std::string::string(asStack_58,"dice.ref2.geom.GeometryTemplate.PatchTerrain");
  local_40 = 0.0013527421;
  std::string::string(asStack_3c,asStack_58);
  local_30 = PatchTerrainTemplate::create;
  local_60 = (uint)local_60._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_40,local_60);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"dice.ref2.rend.SubShaderBuilder.Patch");
  local_2c = -1.5676714e-27;
  std::string::string(asStack_28,asStack_4c);
  local_1c = PatchShaderBuilder::create;
  local_5c = (uint)local_5c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_2c,local_5c);
  std::string::~string(asStack_28);
  std::string::~string(asStack_4c);
  return;
}


