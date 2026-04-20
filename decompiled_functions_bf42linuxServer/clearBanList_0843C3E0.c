// Original: clearBanList
// Cleaned: clearBanList
// Address: 0x0843C3E0


/* dice::ref2::io::NetServer::clearBanList() */

void __thiscall dice::ref2::io::NetServer::clearBanList(NetServer *this)

{
  if (*(int *)(this + 0xc0) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xbc) + 4));
    *(int *)(*(int *)(this + 0xbc) + 8) = *(int *)(this + 0xbc);
    *(undefined4 *)(*(int *)(this + 0xbc) + 4) = 0;
    *(int *)(*(int *)(this + 0xbc) + 0xc) = *(int *)(this + 0xbc);
    *(undefined4 *)(this + 0xc0) = 0;
  }
  if (*(int *)(this + 0xb4) != 0) {
    std::
    _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
    ::_M_erase(*(_Rb_tree_node **)(*(int *)(this + 0xb0) + 4));
    *(int *)(*(int *)(this + 0xb0) + 8) = *(int *)(this + 0xb0);
    *(undefined4 *)(*(int *)(this + 0xb0) + 4) = 0;
    *(int *)(*(int *)(this + 0xb0) + 0xc) = *(int *)(this + 0xb0);
    *(undefined4 *)(this + 0xb4) = 0;
  }
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(this + 0xbc);
  *(undefined4 *)(this + 200) = *(undefined4 *)(this + 0xb0);
  return;
}

