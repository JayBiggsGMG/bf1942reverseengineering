/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::broadcastEvent
 * Entry: 000649e0
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::broadcastEvent(dice::ref2::world::PortalEvent*) const */

void __thiscall
dice::ref2::world::PortalPassing::broadcastEvent(PortalPassing *this,PortalEvent *param_1)

{
  undefined4 *puVar1;
  __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *this_00;
  int iVar2;
  int *piVar3;
  node *pnVar4;
  __tree_node_base *local_20;
  __tree_node_base *local_1c [7];
  
  iVar2 = PortalEvent::getType(param_1);
  this_00 = *(__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> **)
             (*(int *)(this + 0x18) + iVar2 * 4);
  if (this_00 !=
      (__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>> *)0x0) {
    piVar3 = (int *)Metrowerks::details::
                    compressed_pair_imp<std::less<void_const*>,std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::node*,1>
                    ::second();
    local_20 = (__tree_node_base *)*piVar3;
    while( true ) {
      pnVar4 = (node *)std::
                       __tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>
                       ::tail(this_00);
      std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
      __generic_iterator<(__bool8)0>::__generic_iterator
                ((__generic_iterator<(__bool8)0> *)local_1c,pnVar4);
      if (local_20 == local_1c[0]) break;
      puVar1 = *(undefined4 **)(local_20 + 0xc);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(puVar1,param_1);
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(&local_20);
    }
  }
  return;
}


