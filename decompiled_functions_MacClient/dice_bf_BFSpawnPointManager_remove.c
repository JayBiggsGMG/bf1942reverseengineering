/*
 * Program: Battlefield 1942
 * Function: dice::bf::BFSpawnPointManager::remove
 * Entry: 003c0260
 * Naming: semantic
 */


/* dice::bf::BFSpawnPointManager::remove(dice::ref2::world::ISpawnPoint const*) */

ISpawnPoint * __thiscall
dice::bf::BFSpawnPointManager::remove(BFSpawnPointManager *this,ISpawnPoint *param_1)

{
  ISpawnPoint *this_00;
  undefined1 auStack_1c [4];
  BFSpawnPointManager *local_18;
  BFSpawnPointManager *local_14 [5];
  
  this_00 = param_1;
  if (param_1 != (ISpawnPoint *)0x0) {
    this_00 = param_1 + -0x10c;
  }
  BFSpawnPoint::getGroup((BFSpawnPoint *)this_00);
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>((uint *)local_14);
  if (local_14[0] != this + 0x58) {
    BFSpawnGroup::removeSpawnPoint(*(BFSpawnGroup **)(local_14[0] + 0x10),param_1);
  }
  local_18 = *(BFSpawnPointManager **)(this + 0x44);
  while( true ) {
    if (local_18 == this + 0x40) {
      return (ISpawnPoint *)0x0;
    }
    if (param_1 == *(ISpawnPoint **)(local_18 + 8)) break;
    local_18 = *(BFSpawnPointManager **)(local_18 + 4);
  }
  std::__list_deleter<void_const*,std::allocator<void_const*>>::erase
            (auStack_1c,this + 0x3c,&local_18);
  return param_1;
}


