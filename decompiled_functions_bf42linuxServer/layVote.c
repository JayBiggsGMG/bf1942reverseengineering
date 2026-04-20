// Original: layVote
// Cleaned: layVote
// Address: 0x08164CA0


/* dice::bf::Vote::layVote(int, int, int) */

undefined4 __thiscall dice::bf::Vote::layVote(Vote *this,int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  pair local_1c [20];
  
  if (((*this == (Vote)0x0) || (*(int *)(this + 0xc) < param_3)) || (param_3 < *(int *)(this + 8)))
  {
    uVar1 = 0;
  }
  else {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::insert_unique(local_1c);
    uVar1 = 1;
    this[0x2c] = (Vote)0x0;
  }
  return uVar1;
}

