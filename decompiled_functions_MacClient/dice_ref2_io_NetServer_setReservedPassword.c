/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setReservedPassword
 * Entry: 00279da4
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setReservedPassword(std::string const&, int) */

bool __thiscall
dice::ref2::io::NetServer::setReservedPassword(NetServer *this,string *param_1,int param_2)

{
  ulonglong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 < 0x21) {
    std::string::assign((string *)(this + 0xac),param_1);
    *(int *)(this + 0xfc) = param_2;
    *(int *)(this + 0x100) = param_2;
  }
  return uVar1 < 0x21;
}


