// Original: validateCDKey
// Cleaned: validateCDKey
// Address: 0x0813AA00


/* dice::bf::GameServer::validateCDKey() */

void __thiscall dice::bf::GameServer::validateCDKey(GameServer *this)

{
  char cVar1;
  int local_c;
  
  cdKeyAuthorizeCallback(0x21d,-1,1,"Dedicated Server Authentication",this);
  cVar1 = XpackUtils::checkXpackMapModIdForProdAuth();
  if (cVar1 != '\0') {
    local_c = 0x2c9;
    XpackUtils::getXpackProdId(&local_c);
    cdKeyAuthorizeCallback(local_c,-1,1,"Dedicated Server Authentication",this);
  }
  return;
}

