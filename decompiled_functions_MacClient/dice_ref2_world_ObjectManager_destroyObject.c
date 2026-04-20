/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::destroyObject
 * Entry: 001a4ee4
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::destroyObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ObjectManager::destroyObject(ObjectManager *this,IObject *param_1)

{
  IObject *pIStack0000001c;
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            (*(undefined4 *)(this + 0xb8),&stack0x0000001c,local_20);
  removeAllMessagesToRec(this,pIStack0000001c);
  return;
}


