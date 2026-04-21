// Original: parseGamespyKeyForDisplay
// Cleaned: parseGamespyKeyForDisplay
// Address: 0x08054350


/* dice::bf::BfMultiplayerLobby::parseGamespyKeyForDisplay(std::string) */

string * dice::bf::BfMultiplayerLobby::parseGamespyKeyForDisplay
                   (string *param_1,undefined4 param_2,string *param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = *(char **)param_3;
  if (-1 < *(int *)(pcVar3 + -4)) {
    std::string::_M_leak_hard();
    pcVar3 = *(char **)param_3;
  }
  pcVar4 = pcVar3;
  if (-1 < *(int *)(pcVar3 + -4)) {
    std::string::_M_leak_hard();
    pcVar4 = *(char **)param_3;
  }
  iVar1 = toupper((int)*pcVar4);
  *pcVar3 = (char)iVar1;
  while( true ) {
    strlen("_");
    iVar1 = std::string::find((char *)param_3,0x866595f,0);
    if (iVar1 == -1) break;
    strlen("_");
    uVar2 = std::string::find_first_of((char *)param_3,0x866595f,0);
    strlen(" ");
    std::string::replace((uint)param_3,uVar2,(char *)0x1,0x86a691a);
  }
  std::string::string(param_1,param_3);
  return param_1;
}

