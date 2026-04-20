// Original: updateStateMasks
// Cleaned: updateStateMasks
// Address: 0x081491F0


/* dice::bf::GhostManager::updateStateMasks(std::vector<std::pair<dice::ref2::io::NetworkableDescriptor
   const*, dice::ref2::io::NetworkableStateMask>,
   std::allocator<std::pair<dice::ref2::io::NetworkableDescriptor const*,
   dice::ref2::io::NetworkableStateMask> > > const&) */

void __thiscall dice::bf::GhostManager::updateStateMasks(GhostManager *this,vector *param_1)

{
  int local_54;
  int local_3c [4];
  int local_2c;
  
  for (local_54 = *(int *)param_1; local_54 != *(int *)(param_1 + 4); local_54 = local_54 + 0x38) {
    std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::find((ushort *)local_3c);
    local_2c = local_3c[0];
    if (local_3c[0] != *(int *)(this + 0x20)) {
      ref2::io::NetworkableStateMask::doOperation
                ((NetworkableStateMask *)(*(int *)(local_3c[0] + 0x14) + 0xc),local_54 + 4,1,this);
    }
  }
  return;
}

