/*
 * Program: Battlefield 1942
 * Function: dice::bf::XpackUtils::getXpackCustomGameErrorString
 * Entry: 005e9df4
 * Naming: semantic
 */


/* dice::bf::XpackUtils::getXpackCustomGameErrorString(std::string const&, std::string&) */

void dice::bf::XpackUtils::getXpackCustomGameErrorString(string *param_1,string *param_2)

{
  ulonglong uVar1;
  int iVar2;
  
  if (((ulonglong)(byte)*param_1 << 0x20) >> 0x27 == 0) {
    uVar1 = (longlong)(int)param_1 + 1;
  }
  else {
    uVar1 = (ulonglong)*(uint *)(param_1 + 8);
  }
  iVar2 = _stricmp(uVar1,"XPack1");
  if (iVar2 == 0) {
    std::string::assign(param_2,"INSERT_CD_XPACK1");
  }
  else {
    std::string::assign(param_2,"INSERT_CD");
  }
  return;
}


