/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LanMenu::updateLanServers
 * Entry: 004bf488
 * Naming: semantic
 */


/* dice::bf::menu::LanMenu::updateLanServers() */

undefined8 __thiscall dice::bf::menu::LanMenu::updateLanServers(LanMenu *this)

{
  ServerInfo *pSVar1;
  char cVar4;
  string *psVar2;
  int iVar3;
  longlong lVar5;
  string asStack_100 [12];
  string asStack_f4 [12];
  string asStack_e8 [12];
  string asStack_dc [12];
  string asStack_d0 [12];
  string asStack_c4 [12];
  string asStack_b8 [12];
  string asStack_ac [12];
  string asStack_a0 [12];
  string asStack_94 [12];
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  wstring awStack_58 [88];
  
  if ((5.0 < *(float *)(this + 0x14)) && (*(int *)(bfMenu + 500) == 1)) {
    lVar5 = 0;
    *(float *)(this + 0x14) = 0.0;
    while( true ) {
      iVar3 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0xc));
      if (iVar3 <= (int)lVar5) break;
      meme::BfListBoxData::getCellData((int)asStack_100,*(int *)(this + 0xc));
      iVar3 = std::string::compare(asStack_100,"Found");
      if (iVar3 == 0) {
        std::string::string(asStack_c4,"Search");
        meme::BfListBoxData::replaceCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0xc),0xe,lVar5);
        std::string::~string(asStack_c4);
      }
      else {
        iVar3 = std::string::compare(asStack_100,"Search");
        if (iVar3 == 0) {
          std::string::string(asStack_b8,"TimeOut1");
          meme::BfListBoxData::replaceCellData
                    ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                     0x3ff0000000000000,*(undefined4 *)(this + 0xc),0xe,lVar5);
          std::string::~string(asStack_b8);
        }
        else {
          iVar3 = std::string::compare(asStack_100,"TimeOut1");
          if (iVar3 == 0) {
            std::string::string(asStack_ac,"TimeOut2");
            meme::BfListBoxData::replaceCellData
                      ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                       0x3ff0000000000000,*(undefined4 *)(this + 0xc),0xe,lVar5);
            std::string::~string(asStack_ac);
          }
          else {
            iVar3 = std::string::compare(asStack_100,"TimeOut2");
            if (iVar3 == 0) {
              meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0xc),(int)lVar5);
              meme::BfListBoxData::getActiveCellData((int)asStack_f4);
              meme::BfListBoxData::getActiveCellData((int)asStack_e8);
              std::string::string(asStack_dc,(string *)(*(int *)(menuManager + 0x20) + 0x18));
              std::string::string(asStack_d0,(string *)(*(int *)(menuManager + 0x20) + 0x24));
              cVar4 = std::operator==(asStack_f4,asStack_dc);
              if ((cVar4 == '\0') || (cVar4 = std::operator==(asStack_e8,asStack_d0), cVar4 == '\0')
                 ) {
                std::string::string(asStack_a0,asStack_dc);
                std::string::string(asStack_94,asStack_d0);
                iVar3 = meme::BfListBoxData::findRow
                                  (*(BfListBoxData **)(this + 0xc),0xc,asStack_a0,0xd);
                std::string::~string(asStack_94);
                std::string::~string(asStack_a0);
                (**(code **)(**(int **)(this + 0xc) + 0x74))(*(int **)(this + 0xc),iVar3);
                meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0xc),iVar3);
              }
              else {
                ServerInfo::clearLanLists(*(ServerInfo **)(menuManager + 0x20));
                iVar3 = *(int *)(menuManager + 0x20);
                psVar2 = (string *)std::string::assign((string *)(iVar3 + 0x24),"");
                std::string::assign((string *)(iVar3 + 0x18),psVar2);
                pSVar1 = *(ServerInfo **)(menuManager + 0x20);
                std::string::string(asStack_70,"");
                ServerInfo::setServerIpPort(pSVar1);
                std::string::~string(asStack_70);
                std::string::string(asStack_64,"");
                ServerInfo::setServerInfoName(pSVar1);
                std::string::~string(asStack_64);
                std::wstring::wstring(awStack_58,L"");
                ServerInfo::setServerPing(pSVar1);
                std::wstring::~wstring(awStack_58);
              }
              std::string::~string(asStack_d0);
              std::string::~string(asStack_dc);
              std::string::~string(asStack_e8);
              std::string::~string(asStack_f4);
            }
            else {
              std::string::string(asStack_88,"Search");
              meme::BfListBoxData::replaceCellData
                        ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                         0x3ff0000000000000,*(undefined4 *)(this + 0xc),0xe,lVar5);
              std::string::~string(asStack_88);
            }
          }
        }
      }
      std::string::~string(asStack_100);
      lVar5 = lVar5 + 1;
    }
    if (*(int *)(multiplayerLobby + 4) != 0) {
      std::string::string(asStack_7c,"lan");
      matchmaking::JoinMatchmaking::serverListFullUpdate
                (*(JoinMatchmaking **)(multiplayerLobby + 4),asStack_7c);
      std::string::~string(asStack_7c);
    }
  }
  return 1;
}


