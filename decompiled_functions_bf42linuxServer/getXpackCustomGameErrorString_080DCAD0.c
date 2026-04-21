// Original: getXpackCustomGameErrorString
// Cleaned: getXpackCustomGameErrorString
// Address: 0x080DCAD0


/* dice::bf::XpackUtils::getXpackCustomGameErrorString(dice::bf::CustomGame const&, std::string&) */

void dice::bf::XpackUtils::getXpackCustomGameErrorString(CustomGame *param_1,string *param_2)

{
  int iVar1;
  char *pcVar2;
  
  *(char *)(*(int *)param_1 + *(int *)(*(int *)param_1 + -0xc)) = std::string::_Rep::_S_terminal;
  pcVar2 = *(char **)param_1;
  iVar1 = strcasecmp(pcVar2,"XPack1");
  if (iVar1 == 0) {
    strlen("INSERT_CD_XPACK1");
    pcVar2 = "INSERT_CD_XPACK1";
  }
  else {
    pcVar2[*(int *)(pcVar2 + -0xc)] = std::string::_Rep::_S_terminal;
    iVar1 = strcasecmp(*(char **)param_1,"XPack2");
    if (iVar1 == 0) {
      strlen("INSERT_CD_XPACK2");
      pcVar2 = "INSERT_CD_XPACK2";
    }
    else {
      strlen("INSERT_CD");
      pcVar2 = "INSERT_CD";
    }
  }
  std::string::assign((char *)param_2,(uint)pcVar2);
  return;
}

