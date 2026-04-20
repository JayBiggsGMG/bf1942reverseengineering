// Original: resetStats
// Cleaned: resetStats
// Address: 0x0805C750


/* dice::bf::BFPlayer::resetStats() */

void __thiscall dice::bf::BFPlayer::resetStats(BFPlayer *this)

{
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xa8) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  if (*(int *)(this + 200) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xc4),*(_Rb_tree_node **)(*(int *)(this + 0xc4) + 4));
    *(int *)(*(int *)(this + 0xc4) + 8) = *(int *)(this + 0xc4);
    *(undefined4 *)(*(int *)(this + 0xc4) + 4) = 0;
    *(int *)(*(int *)(this + 0xc4) + 0xc) = *(int *)(this + 0xc4);
    *(undefined4 *)(this + 200) = 0;
  }
  if (*(int *)(this + 0xd4) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xd0),*(_Rb_tree_node **)(*(int *)(this + 0xd0) + 4));
    *(int *)(*(int *)(this + 0xd0) + 8) = *(int *)(this + 0xd0);
    *(undefined4 *)(*(int *)(this + 0xd0) + 4) = 0;
    *(int *)(*(int *)(this + 0xd0) + 0xc) = *(int *)(this + 0xd0);
    *(undefined4 *)(this + 0xd4) = 0;
  }
  if (*(int *)(this + 0xe0) != 0) {
    std::
    _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
    ::_M_erase((_Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_short>,std::_Select1st<std::pair<unsigned_int_const,unsigned_short>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_short>>>
                *)(this + 0xdc),*(_Rb_tree_node **)(*(int *)(this + 0xdc) + 4));
    *(int *)(*(int *)(this + 0xdc) + 8) = *(int *)(this + 0xdc);
    *(undefined4 *)(*(int *)(this + 0xdc) + 4) = 0;
    *(int *)(*(int *)(this + 0xdc) + 0xc) = *(int *)(this + 0xdc);
    *(undefined4 *)(this + 0xe0) = 0;
  }
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)(this + 0x88) = 0xc0f869f0;
  *(undefined4 *)(this + 0x98) = 0xc7c34f80;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  return;
}

