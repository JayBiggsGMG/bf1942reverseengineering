/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::clearLanServers
 * Entry: 004c0150
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::clearLanServers() */

undefined8 __thiscall dice::bf::menu::LanMenu::clearLanServers(LanMenu *this)

{
  ServerInfo *pSVar1;
  int iVar2;
  string *psVar3;
  string asStack_64 [12];
  string asStack_58 [12];
  wstring awStack_4c [76];
  
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0xc));
  ServerInfo::clearLanLists(*(ServerInfo **)(menuManager + 0x20));
  pSVar1 = *(ServerInfo **)(menuManager + 0x20);
  *(undefined4 *)(pSVar1 + 0x38) = 0;
  *(undefined4 *)(pSVar1 + 0x34) = 0;
  *(undefined4 *)(pSVar1 + 0x30) = 0;
  std::string::string(asStack_64,"");
  ServerInfo::setServerIpPort(pSVar1,asStack_64);
  std::string::~string(asStack_64);
  std::string::string(asStack_58,"");
  ServerInfo::setServerInfoName(pSVar1,asStack_58);
  std::string::~string(asStack_58);
  std::wstring::wstring(awStack_4c,L"");
  ServerInfo::setServerPing(pSVar1,awStack_4c);
  std::wstring::~wstring(awStack_4c);
  meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0xc),0);
  (**(code **)(**(int **)(this + 0xc) + 0x74))(*(int **)(this + 0xc),0);
  iVar2 = *(int *)(menuManager + 0x20);
  psVar3 = (string *)std::string::assign((string *)(iVar2 + 0x24),"");
  std::string::assign((string *)(iVar2 + 0x18),psVar3);
  return 1;
}


