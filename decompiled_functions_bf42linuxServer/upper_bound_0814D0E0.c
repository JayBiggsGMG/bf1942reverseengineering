// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x0814D0E0


/* std::_Rb_tree<unsigned short, unsigned short, std::_Identity<unsigned short>, std::less<unsigned
   short>, std::allocator<unsigned short> >::upper_bound(unsigned short const&) */

ushort * std::
         _Rb_tree<unsigned_short,unsigned_short,std::_Identity<unsigned_short>,std::less<unsigned_short>,std::allocator<unsigned_short>>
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

