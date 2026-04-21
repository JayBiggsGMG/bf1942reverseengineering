/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::getXpackGameIdFromPath
 * Entry: 005e9c54
 * Naming: semantic
 */


/* dice::bf::XpackUtils::getXpackGameIdFromPath(std::string const&, std::string&) */

void dice::bf::XpackUtils::getXpackGameIdFromPath(string *param_1,string *param_2)

{
  ulonglong uVar1;
  int iVar2;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 8);
  }
  iVar2 = _stricmp(uVar1,"mods/XPack1/");
  if (iVar2 == 0) {
    std::string::assign(param_2,"XPack1");
  }
  return;
}


