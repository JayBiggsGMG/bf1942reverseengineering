// Original: registerSectorObject
// Cleaned: registerSectorObject
// Address: 0x08242270


/* dice::ref2::world::PortalManager::registerSectorObject(dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::PortalManager::registerSectorObject(PortalManager *this,IObject *param_1)

{
  Sector *this_00;
  IObject *local_14c [81];
  
  this_00 = operator_new(0x20);
  Sector::Sector(this_00);
  (**(code **)(*(int *)param_1 + 0x24))(param_1,IID_ISector,this_00);
  std::
  _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
  ::insert_unique(local_14c);
  return;
}

