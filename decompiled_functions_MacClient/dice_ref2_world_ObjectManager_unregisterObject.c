/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::unregisterObject
 * Entry: 001a1a14
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::unregisterObject(dice::ref2::world::IObject*) */

ulong __thiscall
dice::ref2::world::ObjectManager::unregisterObject(ObjectManager *this,IObject *param_1)

{
  ulong uVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(this + 0x84);
      piVar2 != (int *)(*(int *)(this + 0x84) + *(int *)(this + 0x88) * 4); piVar2 = piVar2 + 1) {
    if ((IObject *)*piVar2 == param_1) {
      *piVar2 = 0;
    }
  }
  uVar1 = std::
          __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
          ::erase_one<unsigned_int>((uint *)(this + 0x94));
  return uVar1;
}


