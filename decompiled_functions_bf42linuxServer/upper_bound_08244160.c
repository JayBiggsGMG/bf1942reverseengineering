// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x08244160


/* std::_Rb_tree<dice::ref2::world::IPortalEventCallback*, dice::ref2::world::IPortalEventCallback*,
   std::_Identity<dice::ref2::world::IPortalEventCallback*>,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*>
   >::upper_bound(dice::ref2::world::IPortalEventCallback* const&) */

IPortalEventCallback **
std::
_Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
::upper_bound(IPortalEventCallback **param_1)

{
  IPortalEventCallback *pIVar1;
  IPortalEventCallback *pIVar2;
  IPortalEventCallback *pIVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IPortalEventCallback *)*in_stack_00000008;
  if (*(IPortalEventCallback **)(pIVar1 + 4) != (IPortalEventCallback *)0x0) {
    pIVar2 = *(IPortalEventCallback **)(pIVar1 + 4);
    do {
      if (*in_stack_0000000c < *(uint *)(pIVar2 + 0x10)) {
        pIVar3 = *(IPortalEventCallback **)(pIVar2 + 8);
        pIVar1 = pIVar2;
      }
      else {
        pIVar3 = *(IPortalEventCallback **)(pIVar2 + 0xc);
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IPortalEventCallback *)0x0);
  }
  *param_1 = pIVar1;
  return param_1;
}

