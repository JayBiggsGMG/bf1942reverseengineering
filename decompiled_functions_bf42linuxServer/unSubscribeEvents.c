// Original: unSubscribeEvents
// Cleaned: unSubscribeEvents
// Address: 0x082447B0


/* dice::ref2::world::PortalPassing::unSubscribeEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IPortalEventCallback*) */

void dice::ref2::world::PortalPassing::unSubscribeEvents(int param_1,int param_2)

{
  std::
  _Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
  ::erase(*(IPortalEventCallback ***)(param_2 * 4 + *(int *)(param_1 + 0x18)));
  return;
}

