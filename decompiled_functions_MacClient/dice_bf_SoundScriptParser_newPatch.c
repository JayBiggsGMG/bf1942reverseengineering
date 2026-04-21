/*
 * Program: Battlefield 1942
 * Function: dice::bf::SoundScriptParser::newPatch
 * Entry: 003d543c
 * Naming: semantic
 */


/* dice::bf::SoundScriptParser::newPatch(std::string const&) */

bool dice::bf::SoundScriptParser::newPatch(string *param_1)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  __ZN4dice2bf10ScriptUtil11extractWordERKSsRSsS5_(param_1,&local_30,&local_24);
  iVar1 = std::string::compare((string *)&local_30,"newPatch");
  if (iVar1 != 0) {
    std::string::~string((string *)&local_24);
    std::string::~string((string *)&local_30);
  }
  else {
    std::string::~string((string *)&local_24);
    std::string::~string((string *)&local_30);
  }
  return iVar1 == 0;
}


