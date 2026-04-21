// Original: setPassword
// Cleaned: setPassword
// Address: 0x0843B870


/* dice::ref2::io::NetServer::setPassword(std::string const&) */

bool __thiscall dice::ref2::io::NetServer::setPassword(NetServer *this,string *param_1)

{
  bool bVar1;
  
  bVar1 = *(uint *)(*(int *)param_1 + -0xc) < 0x21;
  if (bVar1) {
    std::string::assign((string *)(this + 0x8c));
  }
  return bVar1;
}

