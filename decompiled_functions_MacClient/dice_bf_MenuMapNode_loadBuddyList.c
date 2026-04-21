/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::loadBuddyList
 * Entry: 00555a88
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::loadBuddyList() */

void __thiscall dice::bf::MenuMapNode::loadBuddyList(MenuMapNode *this)

{
  byte *pbVar1;
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [12];
  string asStack_40 [12];
  string asStack_34 [12];
  string asStack_28 [40];
  
  this[0x150] = (MenuMapNode)0x1;
  pbVar1 = (byte *)menu::MenuManager::getProfile(menu::menuManager);
  if (((ulonglong)*pbVar1 << 0x20) >> 0x27 == 0) {
    pbVar1 = pbVar1 + 1;
  }
  else {
    pbVar1 = *(byte **)(pbVar1 + 8);
  }
  ref2::formatString((char *)asStack_a0,"%s/%s/%s","Settings/Profiles",pbVar1,"BuddyList.con");
  std::string::string(asStack_94,asStack_a0);
  Setup::getValidLoadSettingsDir(asStack_88,setup,asStack_94);
  std::string::string(asStack_7c,"");
  std::string::string(asStack_70,"");
  std::string::string(asStack_64,"");
  std::string::string(asStack_58,"");
  std::string::string(asStack_4c,"");
  std::string::string(asStack_40,"");
  std::string::string(asStack_34,"");
  std::string::string(asStack_28,"");
  (**(code **)(*ref2::io::mainConsole + 0x24))
            (ref2::io::mainConsole,asStack_88,asStack_7c,asStack_70,asStack_64,asStack_58,asStack_4c
             ,asStack_40);
  std::string::~string(asStack_28);
  std::string::~string(asStack_34);
  std::string::~string(asStack_40);
  std::string::~string(asStack_4c);
  std::string::~string(asStack_58);
  std::string::~string(asStack_64);
  std::string::~string(asStack_70);
  std::string::~string(asStack_7c);
  std::string::~string(asStack_88);
  std::string::~string(asStack_94);
  this[0x150] = (MenuMapNode)0x0;
  std::string::~string(asStack_a0);
  return;
}


