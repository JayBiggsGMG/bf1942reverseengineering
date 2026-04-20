// Original: find
// Cleaned: find
// Address: 0x08445170


/* std::_Rb_tree<dice::ref2::io::IResource*, std::pair<dice::ref2::io::IResource* const,
   dice::ref2::io::ResourceInfo*>, std::_Select1st<std::pair<dice::ref2::io::IResource* const,
   dice::ref2::io::ResourceInfo*> >, std::less<dice::ref2::io::IResource*>,
   std::allocator<std::pair<dice::ref2::io::IResource* const, dice::ref2::io::ResourceInfo*> >
   >::find(dice::ref2::io::IResource* const&) */

IResource **
std::
_Rb_tree<dice::ref2::io::IResource*,std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>,std::_Select1st<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>,std::less<dice::ref2::io::IResource*>,std::allocator<std::pair<dice::ref2::io::IResource*const,dice::ref2::io::ResourceInfo*>>>
::find(IResource **param_1)

{
  IResource *pIVar1;
  IResource *pIVar2;
  IResource *pIVar3;
  IResource *pIVar4;
  int *in_stack_00000008;
  uint *in_stack_0000000c;
  
  pIVar1 = (IResource *)*in_stack_00000008;
  pIVar4 = pIVar1;
  if (*(IResource **)(pIVar1 + 4) != (IResource *)0x0) {
    pIVar2 = *(IResource **)(pIVar1 + 4);
    do {
      if (*(uint *)(pIVar2 + 0x10) < *in_stack_0000000c) {
        pIVar3 = *(IResource **)(pIVar2 + 0xc);
      }
      else {
        pIVar3 = *(IResource **)(pIVar2 + 8);
        pIVar4 = pIVar2;
      }
      pIVar2 = pIVar3;
    } while (pIVar3 != (IResource *)0x0);
  }
  if ((pIVar4 == pIVar1) || (*in_stack_0000000c < *(uint *)(pIVar4 + 0x10))) {
    *param_1 = pIVar1;
  }
  else {
    *param_1 = pIVar4;
  }
  return param_1;
}

