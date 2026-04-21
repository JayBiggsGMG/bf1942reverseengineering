// Original: clearWeapons
// Cleaned: clearWeapons
// Address: 0x08321F80


/* dice::ref2::world::PlayerControlObject::clearWeapons() */

void __thiscall dice::ref2::world::PlayerControlObject::clearWeapons(PlayerControlObject *this)

{
  undefined4 local_14;
  undefined1 local_10 [4];
  
  local_14 = 0;
  if (*(int *)(this + 0x158) - *(int *)(this + 0x154) >> 2 == 0) {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::
    _M_fill_insert((vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                    *)(this + 0x154),*(undefined4 *)(this + 0x158),0,&local_14);
  }
  else {
    std::vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>::erase
              (local_10,(vector<dice::ref2::world::IObject*,std::allocator<dice::ref2::world::IObject*>>
                         *)(this + 0x154),*(int *)(this + 0x154),*(undefined4 *)(this + 0x158));
  }
  return;
}

