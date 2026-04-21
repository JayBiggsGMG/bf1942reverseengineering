// Original: upper_bound
// Cleaned: upper::bound
// Address: 0x08144410


/* std::_Rb_tree<unsigned char, std::pair<unsigned char const, dice::bf::ClientConnection*>,
   std::_Select1st<std::pair<unsigned char const, dice::bf::ClientConnection*> >, std::less<unsigned
   char>, std::allocator<std::pair<unsigned char const, dice::bf::ClientConnection*> >
   >::upper_bound(unsigned char const&) */

uchar * std::
        _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
        ::upper_bound(uchar *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *in_stack_00000008;
  byte *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*in_stack_0000000c < *(byte *)(iVar2 + 0x10)) {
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

