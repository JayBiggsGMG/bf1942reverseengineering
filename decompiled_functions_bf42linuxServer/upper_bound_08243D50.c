// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x08243D50


/* std::_Rb_tree<dice::ref2::world::IObject*, dice::ref2::world::IObject*,
   std::_Identity<dice::ref2::world::IObject*>, std::less<dice::ref2::world::IObject*>,
   std::allocator<dice::ref2::world::IObject*> >::upper_bound(dice::ref2::world::IObject* const&) */

IObject **
std::
_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
::upper_bound(IObject **param_1)

{
  IObject *pIVar1;
  IObject *pIVar2;
  IObject *pIVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IObject *)*in_stack_00000008;
  if (*(IObject **)(pIVar1 + 4) != (IObject *)0x0) {
    pIVar2 = *(IObject **)(pIVar1 + 4);
    do {
      if (*in_stack_0000000c < *(uint *)(pIVar2 + 0x10)) {
        pIVar3 = *(IObject **)(pIVar2 + 8);
        pIVar1 = pIVar2;
      }
      else {
        pIVar3 = *(IObject **)(pIVar2 + 0xc);
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IObject *)0x0);
  }
  *param_1 = pIVar1;
  return param_1;
}

