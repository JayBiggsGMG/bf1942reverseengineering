// Original: getService
// Cleaned: getService
// Address: 0x0841BF60


/* dice::ref2::io::Server::getService(std::string const&) const */

undefined4 dice::ref2::io::Server::getService(string *param_1)

{
  undefined4 uVar1;
  int unaff_EBX;
  
  std::
  _Rb_tree<std::string,std::pair<std::string_const,dice::ref2::io::ServerService*>,std::_Select1st<std::pair<std::string_const,dice::ref2::io::ServerService*>>,std::less<std::string>,std::allocator<std::pair<std::string_const,dice::ref2::io::ServerService*>>>
  ::find((string *)&stack0xfffffff4);
  if (unaff_EBX == *(int *)(param_1 + 0x10)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(unaff_EBX + 0x14);
  }
  return uVar1;
}

