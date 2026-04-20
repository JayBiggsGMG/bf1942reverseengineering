// Original: lower_bound
// Cleaned: lower::bound
// Address: 0x08445030


/* std::_Rb_tree<dice::ref2::io::IResource*, std::pair<dice::ref2::io::IResource* const,
   dice::ref2::io::ResourceInfo*>, std::_Select1st<std::pair<dice::ref2::io::IResource* const,
   dice::ref2::io::ResourceInfo*> >, std::less<dice::ref2::io::IResource*>,
   std::allocator<std::pair<dice::ref2::io::IResource* const, dice::ref2::io::ResourceInfo*> >
   >::lower_bound(dice::ref2::io::IResource* const&) */

IResource **
std::
_Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
::lower_bound(IResource **param_1)

{
  IResource *pIVar1;
  IResource *pIVar2;
  IResource *pIVar3;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IResource *)*in_stack_00000008;
  if (*(IResource **)(pIVar1 + 4) != (IResource *)0x0) {
    pIVar2 = *(IResource **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IResource **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IResource **)(pIVar2 + 8);
        pIVar1 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IResource *)0x0);
  }
  *param_1 = pIVar1;
  return param_1;
}

