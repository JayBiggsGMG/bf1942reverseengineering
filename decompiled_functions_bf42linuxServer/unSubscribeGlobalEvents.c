// Original: unSubscribeGlobalEvents
// Cleaned: unSubscribeGlobalEvents
// Address: 0x08242C10


/* dice::ref2::world::PortalManager::unSubscribeGlobalEvents(dice::ref2::world::PortalEventType,
   dice::ref2::world::IPortalEventCallback*) */

void dice::ref2::world::PortalManager::unSubscribeGlobalEvents(int param_1,int param_2)

{
  std::
  _Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
  ::erase(*(IPortalEventCallback ***)(param_2 * 4 + *(int *)(param_1 + 0x24)));
  return;
}

