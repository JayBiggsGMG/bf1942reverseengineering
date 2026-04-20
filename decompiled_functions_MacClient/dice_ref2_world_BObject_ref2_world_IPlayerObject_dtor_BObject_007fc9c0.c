/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::~BObject
 * Entry: 007fc9c0
 * Naming: semantic
 */


/* dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::~BObject() */

void __thiscall
dice::ref2::world::BObject<dice::ref2::world::IPlayerObject>::~BObject
          (BObject<dice::ref2::world::IPlayerObject> *this)

{
  *(undefined **)this = &DAT_009670b0;
  *(undefined **)(this + 0x6c) = &DAT_00967170;
  (**(code **)(*(int *)this + 0x24))(this,0,0x29838);
  (**(code **)(*mObjectManagerImpl + 0xdc))(mObjectManagerImpl,this);
  (**(code **)(*mObjectManagerImpl + 0xfc))(mObjectManagerImpl,this);
  std::string::~string((string *)(this + 0xc4));
  std::
  __tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
  ::~__tree_deleter((__tree_deleter<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>,std::__map_do_transform<unsigned_int,dice::ref2::SmartPtr<dice::ref2::IBase>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>,(__bool8)0>::value_compare,std::allocator<std::pair<unsigned_int_const,dice::ref2::SmartPtr<dice::ref2::IBase>>>>
                     *)(this + 0xb8));
  *(undefined4 **)this = &DAT_00967188;
  *(undefined **)this = &DAT_00967238;
  if (*(int **)(this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x68) + 4))();
  }
  if (*(int **)(this + 100) != (int *)0x0) {
    (**(code **)(**(int **)(this + 100) + 4))();
  }
  if (*(int **)(this + 0x60) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x60) + 4))();
  }
  if (*(int **)(this + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x5c) + 4))();
  }
  if (*(int **)(this + 0x58) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x58) + 4))();
  }
  return;
}


