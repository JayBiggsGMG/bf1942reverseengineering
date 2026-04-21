/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::getXpackGameId
 * Entry: 005e9cc8
 * Naming: semantic
 */


/* dice::bf::XpackUtils::getXpackGameId(std::string&) */

void dice::bf::XpackUtils::getXpackGameId(string *param_1)

{
  int iVar1;
  string local_20;
  undefined1 auStack_1f [7];
  undefined1 *local_18;
  
  Setup::getGameId();
  if (((ulonglong)(byte)local_20 << 0x20) >> 0x27 == 0) {
    local_18 = auStack_1f;
  }
  iVar1 = _stricmp(local_18,"XPack1");
  std::string::~string(&local_20);
  if (iVar1 == 0) {
    std::string::assign(param_1,"XPack1");
  }
  return;
}


