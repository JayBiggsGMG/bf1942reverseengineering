// Original: setReservedPassword
// Cleaned: setReservedPassword
// Address: 0x0843B8B0


/* dice::ref2::io::NetServer::setReservedPassword(std::string const&, int) */

bool __thiscall
dice::ref2::io::NetServer::setReservedPassword(NetServer *this,string *param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(uint *)(*(int *)param_1 + -0xc) < 0x21;
  if (bVar1) {
    std::string::assign((string *)(this + 0x94));
    *(int *)(this + 0xdc) = param_2;
    *(int *)(this + 0xe0) = param_2;
  }
  return bVar1;
}

