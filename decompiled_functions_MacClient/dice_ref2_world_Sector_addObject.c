/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Sector::addObject
 * Entry: 00064dd8
 * Naming: semantic
 */


/* dice::ref2::world::Sector::addObject(dice::ref2::world::IObject*) */

void __thiscall dice::ref2::world::Sector::addObject(Sector *this,IObject *param_1)

{
  IObject *pIStack0000001c;
  void *apvStack_10 [4];
  
  pIStack0000001c = param_1;
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
            (apvStack_10);
  return;
}


