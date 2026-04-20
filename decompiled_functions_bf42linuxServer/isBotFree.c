// Original: isBotFree
// Cleaned: isBotFree
// Address: 0x0863D590


/* dice::bf::ai::SAI::isBotFree(int) const */

bool dice::bf::ai::SAI::isBotFree(int param_1)

{
  int unaff_EBX;
  
  std::_Rb_tree<int,int,std::_Identity<int>,std::less<int>,std::allocator<int>>::find
            ((int *)&stack0xfffffff4);
  return unaff_EBX != *(int *)(param_1 + 0x48);
}

