/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::validateCDKey
 * Entry: 003e6fd8
 * Naming: semantic
 */


/* dice::bf::GameServer::validateCDKey() */

void __thiscall dice::bf::GameServer::validateCDKey(GameServer *this)

{
  char cVar1;
  int local_20 [8];
  
  FUN_003e8a50(0x21d,0xffffffffffffffff,1,"Dedicated Server Authentication",this);
  cVar1 = XpackUtils::checkXpackMapModIdForProdAuth();
  if (cVar1 != '\0') {
    local_20[0] = 0x2c9;
    XpackUtils::getXpackProdId(local_20);
    FUN_003e8a50(local_20[0],0xffffffffffffffff,1,"Dedicated Server Authentication",this);
  }
  return;
}


