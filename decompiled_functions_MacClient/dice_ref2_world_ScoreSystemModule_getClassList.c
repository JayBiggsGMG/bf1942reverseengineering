/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ScoreSystemModule::getClassList
 * Entry: 003d6b34
 * Naming: semantic
 */


/* dice::ref2::world::ScoreSystemModule::getClassList(std::vector<dice::ref2::ClassRegInfo,
   std::allocator<dice::ref2::ClassRegInfo> >&) */

void __thiscall
dice::ref2::world::ScoreSystemModule::getClassList(ScoreSystemModule *this,vector *param_1)

{
  uint local_40;
  string asStack_3c [12];
  undefined *local_30;
  string asStack_2c [12];
  code *local_20;
  
  std::string::string(asStack_3c,"dice.ref2.world.ScoreManager");
  local_30 = &DAT_0000c4b9;
  std::string::string(asStack_2c,asStack_3c);
  local_20 = ScoreManager::create;
  local_40 = (uint)local_40._1_3_;
  std::__vec_deleter<dice::ref2::ClassRegInfo,std::allocator<dice::ref2::ClassRegInfo>>::push_back
            (param_1,&local_30,local_40);
  std::string::~string(asStack_2c);
  std::string::~string(asStack_3c);
  return;
}


