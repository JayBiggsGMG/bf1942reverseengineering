/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::remove
 * Entry: 001aa480
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::remove(dice::ref2::world::ISpawnPoint const*) */

undefined4 __thiscall
dice::ref2::world::SpawnPointManager::remove(SpawnPointManager *this,ISpawnPoint *param_1)

{
  undefined4 uVar1;
  SpawnPointManager *local_1c [7];
  
  if (param_1 == (ISpawnPoint *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*(int *)param_1 + 0xc))(param_1);
    std::
    __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
    ::find<unsigned_int>((uint *)local_1c);
    if ((local_1c[0] == this + 0xc) || (*(ISpawnPoint **)(local_1c[0] + 0x10) != param_1)) {
      uVar1 = 0;
    }
    else {
      std::
      __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
      ::erase((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               *)(this + 8),local_1c[0]);
      uVar1 = *(undefined4 *)(local_1c[0] + 0x10);
    }
  }
  return uVar1;
}


