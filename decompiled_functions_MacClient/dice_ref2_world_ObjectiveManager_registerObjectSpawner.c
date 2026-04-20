/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::registerObjectSpawner
 * Entry: 00150520
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::registerObjectSpawner(std::string) */

void __thiscall
dice::ref2::world::ObjectiveManager::registerObjectSpawner(undefined8 param_1,string *param_2)

{
  __base_value_compare a_Stack_30 [8];
  string asStack_28 [12];
  undefined4 local_1c;
  
  std::string::string(asStack_28,param_2);
  local_1c = 0;
  std::
  __tree_deleter<std::pair<std::string_const,unsigned_long>,std::__base_value_compare<std::string,unsigned_long,std::less<std::string>>,std::allocator<std::__base_value_compare>>
  ::insert_one(a_Stack_30);
  std::string::~string(asStack_28);
  return;
}


