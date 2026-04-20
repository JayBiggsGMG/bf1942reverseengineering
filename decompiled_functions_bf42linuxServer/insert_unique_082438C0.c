// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x082438C0


/* std::_Rb_tree<dice::ref2::world::IPortalEventCallback*, dice::ref2::world::IPortalEventCallback*,
   std::_Identity<dice::ref2::world::IPortalEventCallback*>,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*>
   >::insert_unique(dice::ref2::world::IPortalEventCallback* const&) */

IPortalEventCallback **
std::
_Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
::insert_unique(IPortalEventCallback **param_1)

{
  IPortalEventCallback *pIVar1;
  IPortalEventCallback *pIVar2;
  bool bVar3;
  _Rb_tree_node_base *in_stack_00000008;
  uint *in_stack_0000000c;
  IPortalEventCallback *local_4c [4];
  IPortalEventCallback *local_3c;
  IPortalEventCallback *local_2c [7];
  
  pIVar1 = *(IPortalEventCallback **)in_stack_00000008;
  bVar3 = true;
  local_2c[0] = pIVar1;
  if (*(IPortalEventCallback **)(pIVar1 + 4) != (IPortalEventCallback *)0x0) {
    pIVar2 = *(IPortalEventCallback **)(pIVar1 + 4);
    do {
      local_2c[0] = pIVar2;
      bVar3 = *in_stack_0000000c < *(uint *)(local_2c[0] + 0x10);
      if (bVar3) {
        pIVar2 = *(IPortalEventCallback **)(local_2c[0] + 8);
      }
      else {
        pIVar2 = *(IPortalEventCallback **)(local_2c[0] + 0xc);
      }
    } while (pIVar2 != (IPortalEventCallback *)0x0);
  }
  if (bVar3) {
    local_3c = *(IPortalEventCallback **)(pIVar1 + 8);
    if (local_2c[0] == local_3c) goto LAB_08243912;
    _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
  }
  if (*in_stack_0000000c <= *(uint *)(local_2c[0] + 0x10)) {
    *param_1 = local_2c[0];
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_08243912:
  _M_insert((_Rb_tree_node_base *)local_4c,in_stack_00000008,(IPortalEventCallback **)0x0);
  *param_1 = local_4c[0];
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

