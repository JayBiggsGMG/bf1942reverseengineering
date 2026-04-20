// Original: find
// Cleaned: find
// Address: 0x08432460


/* std::_Rb_tree<unsigned char, std::pair<unsigned char const, dice::ref2::io::NetMessageMaker*>,
   std::_Select1st<std::pair<unsigned char const, dice::ref2::io::NetMessageMaker*> >,
   std::less<unsigned char>, std::allocator<std::pair<unsigned char const,
   dice::ref2::io::NetMessageMaker*> > >::find(unsigned char const&) */

uchar * std::
        _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>,std::_Select1st<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::ref2::io::NetMessageMaker*>>>
        ::find(uchar *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *in_stack_00000008;
  byte *in_stack_0000000c;
  
  iVar1 = *in_stack_00000008;
  iVar4 = iVar1;
  if (*(int *)(iVar1 + 4) != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    do {
      if (*(byte *)(iVar2 + 0x10) < *in_stack_0000000c) {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        iVar4 = iVar2;
      }
      iVar2 = iVar3;
    } while (iVar3 != 0);
  }
  if ((iVar4 == iVar1) || (*in_stack_0000000c < *(byte *)(iVar4 + 0x10))) {
    *(int *)param_1 = iVar1;
  }
  else {
    *(int *)param_1 = iVar4;
  }
  return param_1;
}

