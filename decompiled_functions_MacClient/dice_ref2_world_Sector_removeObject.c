/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::removeObject
 * Entry: 00064e0c
 * Naming: semantic
 */


/* dice::ref2::world::Sector::removeObject(dice::ref2::world::IObject*) */

ulong __thiscall dice::ref2::world::Sector::removeObject(Sector *this,IObject *param_1)

{
  ulong uVar1;
  IObject *pIStack0000001c;
  
  pIStack0000001c = param_1;
  uVar1 = std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
          erase_one<void_const*>((void **)(this + 8));
  return uVar1;
}


