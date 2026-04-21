// Original: find
// Cleaned: find
// Address: 0x08582600


/* std::_Rb_tree<unsigned int, unsigned int, std::_Identity<unsigned int>, std::less<unsigned int>,
   std::allocator<unsigned int> >::find(unsigned int const&) */

uint * std::
       _Rb_tree<unsigned_int,unsigned_int,std::_Identity<unsigned_int>,std::less<unsigned_int>,std::allocator<unsigned_int>>
       ::find(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *in_stack_00000008;
  uint *in_stack_0000000c;
  
  uVar1 = *in_stack_00000008;
  uVar4 = uVar1;
  if (*(uint *)(uVar1 + 4) != 0) {
    uVar2 = *(uint *)(uVar1 + 4);
    do {
      if (*(uint *)(uVar2 + 0x10) < *in_stack_0000000c) {
        uVar3 = *(uint *)(uVar2 + 0xc);
      }
      else {
        uVar3 = *(uint *)(uVar2 + 8);
        uVar4 = uVar2;
      }
      uVar2 = uVar3;
    } while (uVar3 != 0);
  }
  if ((uVar4 == uVar1) || (*in_stack_0000000c < *(uint *)(uVar4 + 0x10))) {
    *param_1 = uVar1;
  }
  else {
    *param_1 = uVar4;
  }
  return param_1;
}

