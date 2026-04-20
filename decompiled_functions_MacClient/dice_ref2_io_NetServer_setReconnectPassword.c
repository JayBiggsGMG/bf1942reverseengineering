/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setReconnectPassword
 * Entry: 00279e14
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setReconnectPassword(std::string const&, int) */

bool __thiscall
dice::ref2::io::NetServer::setReconnectPassword(NetServer *this,string *param_1,int param_2)

{
  ulonglong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 < 5) {
    std::string::assign((string *)(this + 0xa0),param_1);
    *(int *)(this + 0xf8) = param_2;
    *(undefined4 *)(this + 0x134) = 180000;
  }
  return uVar1 < 5;
}


