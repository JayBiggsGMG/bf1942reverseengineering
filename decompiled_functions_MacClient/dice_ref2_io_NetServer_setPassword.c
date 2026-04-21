/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::setPassword
 * Entry: 00279d54
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::setPassword(std::string const&) */

bool __thiscall dice::ref2::io::NetServer::setPassword(NetServer *this,string *param_1)

{
  ulonglong uVar1;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (ulonglong)(byte)*param_1 & 0x7f;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 4);
  }
  if (uVar1 < 0x21) {
    std::string::assign((string *)(this + 0x94),param_1);
  }
  return uVar1 < 0x21;
}


