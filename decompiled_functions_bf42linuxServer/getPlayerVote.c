// Original: getPlayerVote
// Cleaned: getPlayerVote
// Address: 0x08164D00


/* dice::bf::Vote::getPlayerVote(int) */

undefined4 __thiscall dice::bf::Vote::getPlayerVote(Vote *this,int param_1)

{
  bool bVar1;
  int local_94 [6];
  int local_7c;
  int local_6c [4];
  int local_5c;
  int local_4c [4];
  int local_3c;
  int local_2c [7];
  
  if (*this != (Vote)0x0) {
    std::
    _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
    ::find(local_2c);
    local_3c = *(int *)(this + 0x14);
    if (local_2c[0] != local_3c) {
      std::
      _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
      ::lower_bound(local_4c);
      local_5c = *(int *)(this + 0x14);
      bVar1 = false;
      if ((local_4c[0] == local_5c) || (param_1 < *(int *)(local_4c[0] + 0x10))) {
        bVar1 = true;
      }
      if (bVar1) {
        local_7c = local_4c[0];
        local_94[0] = param_1;
        local_94[2] = local_4c[0];
        local_94[1] = 0;
        std::
        _Rb_tree<int,std::pair<int_const,int>,std::_Select1st<std::pair<int_const,int>>,std::less<int>,std::allocator<std::pair<int_const,int>>>
        ::insert_unique(local_6c,this + 0x14,local_94 + 2,local_94);
        local_4c[0] = local_6c[0];
      }
      return *(undefined4 *)(local_4c[0] + 0x14);
    }
  }
  return 0xffffffff;
}

