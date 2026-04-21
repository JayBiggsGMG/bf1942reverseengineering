/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PortalPassing::unSubscribeEvents
 * Entry: 000649ac
 * Naming: semantic
 */


/* dice::ref2::world::PortalPassing::unSubscribeEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IPortalEventCallback*) */

ulong __thiscall
dice::ref2::world::PortalPassing::unSubscribeEvents
          (PortalPassing *this,int param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined4 uStack00000020;
  
  uStack00000020 = param_3;
  uVar1 = std::__tree_deleter<void_const*,std::less<void_const*>,std::allocator<void_const*>>::
          erase_one<void_const*>(*(void ***)(*(int *)(this + 0x18) + param_2 * 4));
  return uVar1;
}


