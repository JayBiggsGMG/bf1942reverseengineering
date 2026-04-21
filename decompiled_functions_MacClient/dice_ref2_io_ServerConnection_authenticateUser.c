/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::ServerConnection::authenticateUser
 * Entry: 002bcdf0
 * Naming: semantic
 */


/* dice::ref2::io::ServerConnection::authenticateUser() */

undefined8 __thiscall dice::ref2::io::ServerConnection::authenticateUser(ServerConnection *this)

{
  longlong lVar1;
  char cVar3;
  undefined8 uVar2;
  
  lVar1 = (longlong)(int)this;
  cVar3 = std::operator==(lVar1 + 0x1064,lVar1 + 0x107c);
  if (cVar3 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = std::operator==(lVar1 + 0x1070,lVar1 + 0x1088);
  }
  return uVar2;
}


