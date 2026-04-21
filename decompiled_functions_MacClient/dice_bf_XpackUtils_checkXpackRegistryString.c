/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::checkXpackRegistryString
 * Entry: 005ea220
 * Naming: semantic
 */


/* dice::bf::XpackUtils::checkXpackRegistryString(char*, unsigned int) */

undefined8 dice::bf::XpackUtils::checkXpackRegistryString(char *param_1,uint param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uStack0000001c;
  string local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  string local_24;
  undefined1 auStack_23 [7];
  undefined1 *local_1c;
  
  uStack0000001c = param_2;
  Setup::getGameId();
  if (((ulonglong)(byte)local_30 << 0x20) >> 0x27 == 0) {
    local_28 = auStack_2f;
  }
  uVar1 = _stricmp(local_28,"XPack1");
  std::string::~string(&local_30);
  if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 == 0) {
    Setup::getGameId();
    if (((ulonglong)(byte)local_24 << 0x20) >> 0x27 == 0) {
      local_1c = auStack_23;
    }
    uVar1 = _stricmp(local_1c,"XPack2");
    std::string::~string(&local_24);
    if ((ulonglong)(LZCOUNT(uVar1) << 0x20) >> 0x25 != 0) {
      return 0;
    }
  }
  else {
    cVar2 = Setup::getStringFromRegistry
                      (setup,
                       "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc"
                       ,"",param_1,&stack0x0000001c);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


