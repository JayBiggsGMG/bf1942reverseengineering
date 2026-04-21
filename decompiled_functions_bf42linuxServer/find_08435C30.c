// Original: find
// Cleaned: find
// Address: 0x08435C30


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const,
   dice::ref2::io::NetworkableDescriptor*>, std::_Select1st<std::pair<unsigned short const,
   dice::ref2::io::NetworkableDescriptor*> >, std::less<unsigned short>,
   std::allocator<std::pair<unsigned short const, dice::ref2::io::NetworkableDescriptor*> >
   >::find(unsigned short const&) */

ushort * std::
         _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>,std::_Select1st<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::ref2::io::NetworkableDescriptor*>>>
         ::find(ushort *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000008;
  ushort *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(ushort *)(iVar2 + 0x10) < *in_stack_0000000c) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 == iVar1) || (*in_stack_0000000c < *(ushort *)(iVar4 + 0x10))) {
    *(int *)param_1 = iVar1;
  }
  else {
    *(int *)param_1 = iVar4;
  }
  return param_1;
}

