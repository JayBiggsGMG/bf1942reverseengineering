// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x08437A90


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   dice::ref2::io::NetworkableDescriptor*>, std::_Select1st<std::pair<unsigned short const,
   dice::ref2::io::NetworkableDescriptor*> >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, dice::ref2::io::NetworkableDescriptor*> >
   >::upper_bound(unsigned short const&) */

ushort * std::
         _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
         ::upper_bound(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000008;
  ushort *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*in_stack_0000000c < *(ushort *)(iVar2 + 0x10)) {
        iVar3 = *(int *)(iVar2 + 8);
        iVar1 = iVar2;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  *(int *)param_1 = iVar1;
  return param_1;
}

