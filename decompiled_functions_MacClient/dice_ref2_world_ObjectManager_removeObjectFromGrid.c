/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeObjectFromGrid
 * Entry: 001a3280
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeObjectFromGrid(dice::ref2::world::IObject*) */

ulong __thiscall
dice::ref2::world::ObjectManager::removeObjectFromGrid(ObjectManager *this,IObject *param_1)

{
  ulong uVar1;
  
  removeObjectFromCuller(this,param_1);
  if ((*(uint *)(param_1 + 4) & 0x200) == 0) {
    uVar1 = std::
            __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
            ::erase_one<unsigned_int>((uint *)(this + 0x60));
    if ((*(uint *)(param_1 + 4) & 8) != 0) {
      uVar1 = std::
              __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
              ::erase_one<unsigned_int>((uint *)(this + 0x6c));
    }
  }
  else {
    uVar1 = std::
            __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
            ::erase_one<unsigned_int>((uint *)(this + 0x48));
    if ((*(uint *)(param_1 + 4) & 8) != 0) {
      uVar1 = std::
              __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
              ::erase_one<unsigned_int>((uint *)(this + 0x54));
    }
  }
  return uVar1;
}


