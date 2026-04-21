// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08197020


/* std::_Rb_tree<dice::ref2::world::IObjectTemplate const*,
   std::pair<dice::ref2::world::IObjectTemplate const* const, std::pair<dice::ref2::world::IObject*,
   int> >, std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >, std::less<dice::ref2::world::IObjectTemplate
   const*>, std::allocator<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > > >::lower_bound(dice::ref2::world::IObjectTemplate
   const* const&) const */

IObjectTemplate **
std::
_Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
::lower_bound(IObjectTemplate **param_1)

{
  IObjectTemplate *pIVar1;
  IObjectTemplate *pIVar2;
  IObjectTemplate *pIVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IObjectTemplate *)*in_stack_00000008;
  if (*(IObjectTemplate **)(pIVar1 + 4) != (IObjectTemplate *)0x0) {
    pIVar2 = *(IObjectTemplate **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IObjectTemplate **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IObjectTemplate **)(pIVar2 + 8);
        pIVar1 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IObjectTemplate *)0x0);
  }
  *param_1 = pIVar1;
  return param_1;
}

