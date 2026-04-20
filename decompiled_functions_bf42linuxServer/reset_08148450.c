// Original: reset
// Cleaned: reset
// Address: 0x08148450


/* dice::bf::GhostManager::reset() */

void __thiscall dice::bf::GhostManager::reset(GhostManager *this)

{
  undefined4 local_14;
  undefined1 local_10 [4];
  
  local_14 = 0;
  if (*(int *)(this + 0x40) - *(int *)(this + 0x3c) >> 2 == 0) {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::_M_fill_insert
              ((vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)
               (this + 0x3c),*(undefined4 *)(this + 0x40),0,&local_14);
  }
  else {
    std::vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>>::erase
              (local_10,(vector<dice::bf::GhostObject*,std::allocator<dice::bf::GhostObject*>> *)
                        (this + 0x3c),*(int *)(this + 0x3c),*(undefined4 *)(this + 0x40));
  }
  resetGhostStates(this);
  removeOldGhosts(this,true);
  return;
}

