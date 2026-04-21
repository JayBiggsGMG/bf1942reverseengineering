// Original: _M_create_node
// Cleaned: create::node
// Address: 0x0811A4C0


/* std::list<dice::bf::ActionBufferEntry, std::allocator<dice::bf::ActionBufferEntry>
   >::_M_create_node(dice::bf::ActionBufferEntry const&) */

int __thiscall
std::list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>>::_M_create_node
          (list<dice::bf::ActionBufferEntry,std::allocator<dice::bf::ActionBufferEntry>> *this,
          ActionBufferEntry *param_1)

{
  int iVar1;
  
  iVar1 = __default_alloc_template<true,0>::allocate(0x20);
  if ((PlayerAction *)(iVar1 + 8) != (PlayerAction *)0x0) {
    dice::bf::PlayerAction::PlayerAction((PlayerAction *)(iVar1 + 8),(PlayerAction *)param_1);
  }
  return iVar1;
}

