/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::FireArms::addFireCallback
 * Entry: 000ee568
 * Naming: semantic
 */


/* dice::ref2::world::FireArms::addFireCallback(dice::ref2::world::FireArmsCallback*) */

void __thiscall
dice::ref2::world::FireArms::addFireCallback(FireArms *this,FireArmsCallback *param_1)

{
  FireArmsCallback *pFStack0000001c;
  uint local_10;
  
  local_10 = (uint)local_10._1_3_;
  pFStack0000001c = param_1;
  std::__vec_deleter<unsigned_long,std::allocator<unsigned_long>>::push_back
            ((longlong)(int)this + 0x220,&stack0x0000001c,local_10);
  return;
}


