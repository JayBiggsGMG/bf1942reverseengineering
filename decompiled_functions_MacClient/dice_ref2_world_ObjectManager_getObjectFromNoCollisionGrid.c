/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::getObjectFromNoCollisionGrid
 * Entry: 001a3d80
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::getObjectFromNoCollisionGrid(unsigned int) */

undefined4 __thiscall
dice::ref2::world::ObjectManager::getObjectFromNoCollisionGrid(ObjectManager *this,uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uStack0000001c;
  uint local_20 [8];
  
  uStack0000001c = param_1;
  std::
  __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
  ::find<unsigned_int>(local_20);
  uVar1 = Metrowerks::details::
          compressed_pair_imp<std::allocator<std::__tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>::node>,std::__tree_anchor<std::allocator<std::pair<unsigned_int_const,unsigned_long>>>,1>
          ::second();
  if (local_20[0] == uVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(local_20[0] + 0x10);
  }
  return uVar2;
}


