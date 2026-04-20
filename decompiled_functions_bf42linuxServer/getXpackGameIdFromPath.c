// Original: getXpackGameIdFromPath
// Cleaned: getXpackGameIdFromPath
// Address: 0x080DC770


/* dice::bf::XpackUtils::getXpackGameIdFromPath(std::string const&, std::string&) */

void dice::bf::XpackUtils::getXpackGameIdFromPath(string *param_1,string *param_2)

{
  int iVar1;
  char *pcVar2;
  
  *(char *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar2 = *(char **)param_1;
  iVar1 = strcasecmp(pcVar2,"mods/XPack1/");
  if (iVar1 == 0) {
    strlen("XPack1");
    pcVar2 = "XPack1";
  }
  else {
    pcVar2[*(int *)(pcVar2 + -0xc)] = std::string::_Rep::_S_terminal;
    iVar1 = strcasecmp(*(char **)param_1,"mods/XPack2/");
    if (iVar1 != 0) {
      return;
    }
    strlen("XPack2");
    pcVar2 = "XPack2";
  }
  std::string::assign((char *)param_2,(uint)pcVar2);
  return;
}

