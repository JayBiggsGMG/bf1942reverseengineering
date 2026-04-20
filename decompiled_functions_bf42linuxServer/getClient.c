// Original: getClient
// Cleaned: getClient
// Address: 0x0813B2C0


/* dice::bf::GameServer::getClient(int) const */

undefined4 dice::bf::GameServer::getClient(int param_1)

{
  undefined4 uVar1;
  int local_c;
  
  std::
  _Rb_tree<unsigned_char,std::pair<unsigned_char_const,dice::bf::ClientConnection*>,std::_Select1st<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>,std::less<unsigned_char>,std::allocator<std::pair<unsigned_char_const,dice::bf::ClientConnection*>>>
  ::find((uchar *)&local_c);
  if (local_c == *(int *)(param_1 + 0x100)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(local_c + 0x14);
  }
  return uVar1;
}

