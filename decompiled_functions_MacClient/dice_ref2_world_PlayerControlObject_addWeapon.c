/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObject::addWeapon
 * Entry: 0015a0d4
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObject::addWeapon(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PlayerControlObject::addWeapon(PlayerControlObject *this,IObject *param_1)

{
  IObject *pIStack0000001c;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  pIStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x174,&stack0x0000001c,local_10);
  return;
}


