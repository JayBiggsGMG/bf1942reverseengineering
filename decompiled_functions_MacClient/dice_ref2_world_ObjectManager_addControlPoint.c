/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ObjectManager::addControlPoint
 * Entry: 00833048
 * Naming: semantic
 */


/* dice::ref2::world::ObjectManager::addControlPoint(dice::ref2::world::IObject*) */

longlong __thiscall
dice::ref2::world::ObjectManager::addControlPoint(ObjectManager *this,IObject *param_1)

{
  IObject *pIStack0000001c;
  uint local_20;
  
  local_20 = (uint)local_20._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0xec,&stack0x0000001c,local_20);
  return (ulonglong)*(uint *)(this + 0xf0) - 1;
}


