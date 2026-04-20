/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalManager::registerSectorObject
 * Entry: 00062f38
 * Naming: semantic
 */


/* dice::ref2::world::PortalManager::registerSectorObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalManager::registerSectorObject(PortalManager *this,IObject *param_1)

{
  Sector *this_00;
  IObject *pIStack0000001c;
  void *apvStack_20 [8];
  
  pIStack0000001c = param_1;
  this_00 = operator_new(0x20);
  if (this_00 != (Sector *)0x0) {
    Sector::Sector(this_00);
  }
  (**(code **)(*(int *)pIStack0000001c + 0x1c))(pIStack0000001c,0x7b0fc3fd,this_00);
  std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::insert_one
            (apvStack_20);
  return;
}


