/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::queryInterface
 * Entry: 0088e564
 * Naming: semantic
 */


/* dice::bf::GameServer::queryInterface(unsigned int) const */

longlong __thiscall dice::bf::GameServer::queryInterface(GameServer *this,uint param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)this;
  if ((param_1 != 1) && (param_1 != 120000)) {
    if (param_1 == 0x1d4c3) {
      if (this != (GameServer *)0x0) {
        lVar1 = lVar1 + 0x110;
      }
    }
    else if (param_1 == 0x1d4c1) {
      if (this != (GameServer *)0x0) {
        lVar1 = lVar1 + 0x110;
      }
    }
    else {
      lVar1 = 0;
    }
  }
  return lVar1;
}


