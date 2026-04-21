/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SpawnPointManager::add
 * Entry: 001aa3d8
 * Naming: semantic
 */


/* dice::ref2::world::SpawnPointManager::add(dice::ref2::world::ISpawnPoint*) */

undefined8 __thiscall
dice::ref2::world::SpawnPointManager::add(SpawnPointManager *this,ISpawnPoint *param_1)

{
  undefined8 uVar1;
  int iVar2;
  pair *ppVar3;
  uint local_20 [8];
  
  if (param_1 == (ISpawnPoint *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,&DAT_0000c378);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      local_20[0] = (**(code **)(*(int *)param_1 + 0xc))(param_1);
      ppVar3 = std::
               __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
               ::find_or_insert<unsigned_int,unsigned_long>
                         ((__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
                           *)(this + 8),local_20);
      *(ISpawnPoint **)(ppVar3 + 4) = param_1;
      uVar1 = 1;
    }
  }
  return uVar1;
}


