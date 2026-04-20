/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::NetServer::checkReservedPassword
 * Entry: 0027b614
 * Naming: semantic
 */


/* dice::ref2::io::NetServer::checkReservedPassword(std::string) */

ulonglong __thiscall
dice::ref2::io::NetServer::checkReservedPassword(NetServer *this,string *param_2)

{
  int iVar2;
  ulonglong uVar1;
  undefined4 uVar3;
  
  iVar2 = std::string::compare((string *)(this + 0xac),"");
  if (iVar2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar3 = std::string::compare(param_2,(string *)(this + 0xac));
    uVar1 = (ulonglong)(LZCOUNT(uVar3) << 0x20) >> 0x25;
  }
  return uVar1;
}


