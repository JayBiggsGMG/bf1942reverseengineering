// Original: find
// Cleaned: find
// Address: 0x08243450


/* std::_Rb_tree<dice::ref2::world::IObject*, std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*>,
   std::_Select1st<std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*> >, std::less<dice::ref2::world::IObject*>,
   std::allocator<std::pair<dice::ref2::world::IObject* const,
   dice::ref2::world::PortalManager::PassingObjectData*> > >::find(dice::ref2::world::IObject*
   const&) */

IObject **
std::
_Rb_tree<dice::ref2::world::IObject*,std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>,std::_Select1st<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>,std::less<dice::ref2::world::IObject*>,std::allocator<std::pair<dice::ref2::world::IObject*const,dice::ref2::world::PortalManager::PassingObjectData*>>>
::find(IObject **param_1)

{
  IObject *pIVar1;
  IObject *pIVar2;
  IObject *pIVar3;
  IObject *pIVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IObject *)*in_stack_00000008;
  pIVar4 = pIVar1;
  if (*(IObject **)(pIVar1 + 4) != (IObject *)0x0) {
    pIVar2 = *(IObject **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IObject **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IObject **)(pIVar2 + 8);
        pIVar4 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IObject *)0x0);
  }
  if ((pIVar4 == pIVar1) || (*in_stack_0000000c < *(uint *)(pIVar4 + 0x10))) {
    *param_1 = pIVar1;
  }
  else {
    *param_1 = pIVar4;
  }
  return param_1;
}

