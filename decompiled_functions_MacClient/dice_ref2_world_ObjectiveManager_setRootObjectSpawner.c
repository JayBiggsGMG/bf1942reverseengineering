/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectiveManager::setRootObjectSpawner
 * Entry: 00150268
 * Naming: semantic
 */


/* dice::ref2::world::ObjectiveManager::setRootObjectSpawner(int, std::string) */

void __thiscall
dice::ref2::world::ObjectiveManager::setRootObjectSpawner
          (undefined8 param_1_00,undefined4 param_1,string *param_3)

{
  __map_do_transform a_Stack_30 [8];
  undefined4 local_28;
  string asStack_24 [36];
  
  local_28 = param_1;
  std::string::string(asStack_24,param_3);
  std::
  __tree_deleter<std::pair<unsigned_int_const,std::string>,std::__map_do_transform<unsigned_int,std::string,std::less<unsigned_int>,std::allocator<std::__map_do_transform>,(__bool8)0>::value_compare,std::allocator<std::__map_do_transform>>
  ::insert_one(a_Stack_30);
  std::string::~string(asStack_24);
  return;
}


