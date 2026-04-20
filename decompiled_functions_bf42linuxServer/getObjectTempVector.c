// Original: getObjectTempVector
// Cleaned: getObjectTempVector
// Address: 0x081A8890


/* dice::ref2::world::ObjectManager::getObjectTempVector() */

vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> * __thiscall
dice::ref2::world::ObjectManager::getObjectTempVector(ObjectManager *this)

{
  vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *pvVar1;
  undefined4 local_14;
  undefined1 local_10 [4];
  
  local_14 = 0;
  pvVar1 = (vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>> *)
           (this + 0xd8);
  if (*(int *)(this + 0xdc) - *(int *)(this + 0xd8) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert(pvVar1,*(undefined4 *)(this + 0xdc),0,&local_14);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_10,pvVar1,*(int *)(this + 0xd8),*(undefined4 *)(this + 0xdc));
  }
  return pvVar1;
}

