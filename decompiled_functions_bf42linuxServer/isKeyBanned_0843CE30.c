// Original: isKeyBanned
// Cleaned: isKeyBanned
// Address: 0x0843CE30


/* dice::ref2::io::NetServer::isKeyBanned(std::string const&) const */

bool dice::ref2::io::NetServer::isKeyBanned(string *param_1)

{
  int unaff_EBX;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::BanInfo>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::BanInfo>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::BanInfo>>>
  ::find((string *)&stack0xfffffff4);
  return unaff_EBX != *(int *)(param_1 + 0xb0);
}

