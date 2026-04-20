/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::removeObjectFromUpdate
 * Entry: 001a2318
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::removeObjectFromUpdate(dice::ref2::world::IObject*) */

ulong __thiscall
dice::ref2::world::ObjectManager::removeObjectFromUpdate(ObjectManager *this,IObject *param_1)

{
  ulong uVar1;
  IObject *pIStack0000001c;
  uint local_10;
  
  pIStack0000001c = param_1;
  if (this[0x2c] == (ObjectManager)0x0) {
    uVar1 = std::
            __tree_deleter<std::pair<unsigned_int_const,unsigned_long>,std::__base_value_compare<unsigned_int,unsigned_long,std::less<unsigned_int>>,std::allocator<std::pair<unsigned_int_const,unsigned_long>>>
            ::erase_one<unsigned_int>((uint *)(this + 0x3c));
  }
  else {
    local_10 = (uint)local_10._1_3_;
    uVar1 = std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
                      ((longlong)(int)this + 0x30,&stack0x0000001c,local_10);
  }
  return uVar1;
}


