/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameClient::reconnectToServerUpdate
 * Entry: 0040865c
 * Naming: semantic
 */


/* dice::bf::GameClient::reconnectToServerUpdate(float) */

void __thiscall dice::bf::GameClient::reconnectToServerUpdate(GameClient *this,float param_1)

{
  ulonglong uVar1;
  int iVar2;
  char cVar3;
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [16];
  Debug aDStack_a8 [32];
  ostream aoStack_88 [136];
  
  iVar2 = WaitServer::update((WaitServer *)(this + 0x1c8),param_1);
  if (iVar2 == 2) {
    this[0x1c4] = (GameClient)0x0;
    std::string::string(asStack_b8,"");
    menu::BfLoadMenu::cancelMultiplayer(*(BfLoadMenu **)(menu::menuManager + 0x38),1,asStack_b8);
    std::string::~string(asStack_b8);
  }
  else if (iVar2 < 2) {
    if (iVar2 == 0) {
      menu::BfLoadMenu::setShowLoadingText(*(BfLoadMenu **)(menu::menuManager + 0x38),1);
    }
    else if (-1 < iVar2) {
      this[0x1c4] = (GameClient)0x0;
      Setup::getNextModForClientRestart();
      std::operator+((char *)asStack_dc,(string *)"mods/");
      std::operator+(asStack_d0,(char *)asStack_dc);
      cVar3 = (**(code **)(*ref2::io::fileManager + 0x10))(ref2::io::fileManager,asStack_d0);
      std::string::~string(asStack_d0);
      std::string::~string(asStack_dc);
      if (cVar3 == '\0') {
        std::string::string(asStack_b8,"");
        menu::BfLoadMenu::cancelMultiplayer
                  (*(BfLoadMenu **)(menu::menuManager + 0x38),0xb,asStack_b8);
        std::string::~string(asStack_b8);
      }
      else {
        std::string::string(asStack_c4,(string *)(this + 0x1b8));
        menu::BfLoadMenu::joinServer(*(BfLoadMenu **)(menu::menuManager + 0x38),asStack_c4);
        std::string::~string(asStack_c4);
      }
      std::string::~string(asStack_100);
    }
  }
  else if (iVar2 == 4) {
    std::string::string(asStack_b8,"");
    menu::BfLoadMenu::cancelMultiplayer(*(BfLoadMenu **)(menu::menuManager + 0x38),1,asStack_b8);
    std::string::~string(asStack_b8);
    this[0x1c4] = (GameClient)0x0;
  }
  else if (iVar2 < 4) {
    if (((ulonglong)(byte)this[0x1b8] << 0x20) >> 0x27 == 0) {
      uVar1 = (ulonglong)(byte)this[0x1b8] & 0x7f;
    }
    else {
      uVar1 = (ulonglong)*(uint *)(this + 0x1bc);
    }
    if ((uVar1 != 0) &&
       (cVar3 = WaitServer::waitForServer
                          ((WaitServer *)(this + 0x1c8),(string *)(this + 0x1b8),180.0),
       cVar3 == '\0')) {
      std::string::string(asStack_e8,"");
      std::string::string(asStack_f4,"");
      __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_a8,4,asStack_e8,0,asStack_f4);
      std::operator<<(aoStack_88,"Wait for server failed.");
      ref2::Debug::~Debug(aDStack_a8);
      std::string::~string(asStack_f4);
      std::string::~string(asStack_e8);
    }
  }
  return;
}


