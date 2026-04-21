// Original: issueVote
// Cleaned: issueVote
// Address: 0x08164DC0


/* dice::bf::Vote::issueVote(float, int, int, int, int) */

void __thiscall
dice::bf::Vote::issueVote(Vote *this,float param_1,int param_2,int param_3,int param_4,int param_5)

{
  void *__dest;
  void *__src;
  longdouble lVar1;
  
  *(int *)(this + 8) = param_3;
  *(int *)(this + 0xc) = param_4;
  *(int *)(this + 0x30) = param_2;
  if (*(int *)(this + 0x18) != 0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::_M_erase((_Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
                *)(this + 0x14),*(_Rb_tree_node **)(*(int *)(this + 0x14) + 4));
    *(int *)(*(int *)(this + 0x14) + 8) = *(int *)(this + 0x14);
    *(undefined4 *)(*(int *)(this + 0x14) + 4) = 0;
    *(int *)(*(int *)(this + 0x14) + 0xc) = *(int *)(this + 0x14);
    *(undefined4 *)(this + 0x18) = 0;
  }
  __dest = *(void **)(this + 0x20);
  __src = *(void **)(this + 0x24);
  *this = (Vote)0x1;
  memmove(__dest,__src,0);
  *(uint *)(this + 0x24) = *(int *)(this + 0x24) - ((int)__src - (int)__dest & 0xfffffffcU);
  this[0x2c] = (Vote)0x0;
  *(int *)(this + 0x3c) = param_5;
  lVar1 = (longdouble)ref2::io::System::getExactTime();
  *(float *)(this + 4) = (float)(lVar1 + (longdouble)param_1);
  return;
}

