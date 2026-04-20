/*
 * Program: Battlefield 1942
 * Function: dice::bf::MenuMapNode::saveBuddyList
 * Entry: 00555908
 * Naming: semantic
 */


/* dice::bf::MenuMapNode::saveBuddyList() */

void __thiscall dice::bf::MenuMapNode::saveBuddyList(MenuMapNode *this)

{
  MenuMapNode *pMVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 *puVar4;
  File aFStack_60 [4];
  string asStack_5c [12];
  string local_50;
  undefined1 auStack_4f [7];
  undefined1 *local_48;
  string asStack_44 [12];
  string asStack_38 [12];
  string asStack_2c [44];
  
  if (this[0x150] == (MenuMapNode)0x0) {
    ref2::io::File::File(aFStack_60);
    pbVar2 = (byte *)menu::MenuManager::getProfile(menu::menuManager);
    if (((ulonglong)*pbVar2 << 0x20) >> 0x27 == 0) {
      pbVar2 = pbVar2 + 1;
    }
    else {
      pbVar2 = *(byte **)(pbVar2 + 8);
    }
    ref2::formatString((char *)asStack_5c,"%s/%s/%s","Settings/Profiles",pbVar2,"BuddyList.con");
    std::string::string(asStack_44,asStack_5c);
    Setup::getValidSaveSettingsDir(asStack_38,setup,asStack_44);
    cVar3 = ref2::io::File::open(aFStack_60,asStack_38,0,1,0);
    std::string::~string(asStack_38);
    std::string::~string(asStack_44);
    if (cVar3 == '\0') {
      std::string::~string(asStack_5c);
      ref2::io::File::~File(aFStack_60);
    }
    else {
      for (pMVar1 = *(MenuMapNode **)(this + 0x14c); pMVar1 != this + 0x148;
          pMVar1 = *(MenuMapNode **)(pMVar1 + 4)) {
        std::string::string(&local_50,(string *)(pMVar1 + 8));
        puVar4 = local_48;
        if (((ulonglong)(byte)local_50 << 0x20) >> 0x27 == 0) {
          puVar4 = auStack_4f;
        }
        ref2::formatString((char *)asStack_2c,"game.addPlayerToBuddyListByName \"%s\"\n",puVar4);
        ref2::io::File::write(aFStack_60,asStack_2c);
        std::string::~string(asStack_2c);
        std::string::~string(&local_50);
      }
      ref2::io::File::close(aFStack_60);
      std::string::~string(asStack_5c);
      ref2::io::File::~File(aFStack_60);
    }
  }
  return;
}


