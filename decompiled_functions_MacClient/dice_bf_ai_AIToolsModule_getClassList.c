/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIToolsModule::getClassList
 * Entry: 00610c80
 * Naming: semantic
 */


/* dice::bf::ai::AIToolsModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall dice::bf::ai::AIToolsModule::getClassList(AIToolsModule *this,vector *param_1)

{
  uint local_60;
  uint local_5c;
  string asStack_58 [12];
  string asStack_4c [12];
  undefined4 local_40;
  string asStack_3c [12];
  code *local_30;
  undefined4 local_2c;
  string asStack_28 [12];
  code *local_1c;
  
  std::string::string(asStack_58,"dice.bf.ai.ToolDebugPathfinding");
  local_40 = 0xbc8179fc;
  std::string::string(asStack_3c,asStack_58);
  local_30 = ToolDebugPathfinding::create;
  local_60 = (uint)local_60._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_40,local_60);
  std::string::~string(asStack_3c);
  std::string::~string(asStack_58);
  std::string::string(asStack_4c,"dice.bf.ai.ToolDebugSensing");
  local_2c = 0x7c1c300;
  std::string::string(asStack_28,asStack_4c);
  local_1c = ToolDebugSensing::create;
  local_5c = (uint)local_5c._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_2c,local_5c);
  std::string::~string(asStack_28);
  std::string::~string(asStack_4c);
  return;
}


