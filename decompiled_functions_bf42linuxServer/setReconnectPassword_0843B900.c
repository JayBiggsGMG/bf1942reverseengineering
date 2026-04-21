// Original: setReconnectPassword
// Cleaned: setReconnectPassword
// Address: 0x0843B900


/* dice::ref2::io::NetServer::setReconnectPassword(std::string const&, int) */

bool __thiscall
dice::ref2::io::NetServer::setReconnectPassword(NetServer *this,string *param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = *(uint *)(*(int *)param_1 + -0xc) < 5;
  if (bVar1) {
    std::string::assign((string *)(this + 0x90));
    *(int *)(this + 0xd8) = param_2;
    *(undefined4 *)(this + 0x104) = 180000;
  }
  return bVar1;
}

