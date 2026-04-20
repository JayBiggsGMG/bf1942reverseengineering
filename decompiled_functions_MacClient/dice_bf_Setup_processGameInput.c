/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::processGameInput
 * Entry: 005d1bcc
 * Naming: semantic
 */


/* dice::bf::Setup::processGameInput(dice::ref2::io::GameInput&) */

void __thiscall dice::bf::Setup::processGameInput(Setup *this,GameInput *param_1)

{
  BfMenu *this_00;
  DebriefingMenu *this_01;
  int iVar1;
  char cVar5;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  longlong lVar6;
  GameInput *pGVar7;
  ulonglong uVar8;
  bool bVar9;
  string asStack_a0 [12];
  string asStack_94 [12];
  wstring awStack_88 [12];
  wstring awStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  wstring awStack_58 [16];
  undefined4 local_48;
  uint uStack_44;
  
  lVar6 = (longlong)(int)param_1;
  if (*(int *)(this + 0xe0) == 0) {
    cVar5 = getConsoleOverlay(this);
    if (cVar5 == '\0') {
      if (this[0xdb] == (Setup)0x0) {
        if ((((this[200] == (Setup)0x0) && (iVar2 = BfMenu::getLocalPlayer(), iVar2 != 0)) &&
            (ref2::tool::TerrainEditor::mIsActive == '\0')) &&
           (cVar5 = ref2::tool::ToolHandler::isAnyToolActive
                              ((ToolHandler *)&ref2::tool::toolHandler), cVar5 == '\0')) {
          iVar2 = BfMenu::getLocalPlayer();
          if (*(char *)(iVar2 + 0x89) == '\0') {
            if ((*(uint *)(param_1 + 0xc0) & 0x20000000) == 0) {
              bVar9 = false;
            }
            else {
              bVar9 = 0.5 < *(float *)(param_1 + 0x74);
            }
            if (((bVar9) && ((*(BfMenu **)(this + 0xc4))[0x32c] != (BfMenu)0x0)) &&
               (cVar5 = BfMenu::isMultiplayerGame(*(BfMenu **)(this + 0xc4)), cVar5 != '\0')) {
              *(undefined4 *)(this + 0x13c) = *(undefined4 *)(this + 0x128);
              this[0x140] = (Setup)0x1;
              BfMenu::enableSayAllChatBox(*(BfMenu **)(this + 0xc4));
            }
            if ((*(uint *)(param_1 + 0xc0) & 0x40000000) == 0) {
              bVar9 = false;
            }
            else {
              bVar9 = 0.5 < *(float *)(param_1 + 0x78);
            }
            if (((bVar9) && ((*(BfMenu **)(this + 0xc4))[0x32c] != (BfMenu)0x0)) &&
               (cVar5 = BfMenu::isMultiplayerGame(*(BfMenu **)(this + 0xc4)), cVar5 != '\0')) {
              *(undefined4 *)(this + 0x144) = *(undefined4 *)(this + 0x128);
              this[0x148] = (Setup)0x1;
              BfMenu::enableSayTeamChatBox(*(BfMenu **)(this + 0xc4));
            }
          }
          if (*(char *)(*(int *)(menu::hudManager + 0x30) + 0x1c) != '\0') {
            if ((*(uint *)(param_1 + 0xc0) & 0x10000000) == 0) {
              bVar9 = false;
            }
            else {
              bVar9 = 0.5 < *(float *)(param_1 + 0x70);
            }
            if ((((bVar9) && (iVar2 = BfMenu::getLocalPlayer(), iVar2 != 0)) &&
                (iVar2 = BfMenu::getLocalPlayer(), *(char *)(iVar2 + 0x89) == '\0')) &&
               (menu::SpawnInterface::doneSpawnInterface
                          (*(SpawnInterface **)(menu::hudManager + 0x30)),
               (*(uint *)(param_1 + 0xc0) & 0x10000000) != 0)) {
              *(float *)(param_1 + 0x70) = 0.0;
            }
          }
          if (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0') {
            if ((*(uint *)(param_1 + 0xbc) & 8) == 0) {
              bVar9 = false;
            }
            else {
              bVar9 = 0.5 < *(float *)(param_1 + 0x8c);
            }
            if (bVar9) {
              menu::HudManager::setShowScoreboard(menu::hudManager,1,1);
            }
            else {
              menu::HudManager::setShowScoreboard(menu::hudManager,1,0);
              if ((*(uint *)(param_1 + 0xbc) & 0x4000) == 0) {
                bVar9 = false;
              }
              else {
                bVar9 = 0.5 < *(float *)(param_1 + 0xb8);
              }
              if (bVar9) {
                menu::HudManager::setShowMapVote(menu::hudManager,1,1);
              }
              else {
                menu::HudManager::setShowMapVote(menu::hudManager,1,0);
              }
            }
          }
          if ((*(uint *)(param_1 + 0xbc) & 8) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)(param_1 + 0x8c);
          }
          if (((bVar9) && (iVar2 = (**(code **)(*game + 0x74))(), iVar2 == 2)) &&
             ((*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0' &&
              ((*(undefined4 *)(this + 0x194) = *(undefined4 *)(this + 0x128),
               *(int *)(this + 0x198) == 0 &&
               (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x75) == '\0')))))) {
            menu::DebriefingMenu::toggleDebriefing(*(DebriefingMenu **)(menu::hudManager + 0x38));
          }
          if (*(float *)(this + 0x194) == *(float *)(this + 0x128)) {
            *(undefined4 *)(this + 0x198) = 1;
          }
          else {
            *(undefined4 *)(this + 0x198) = 0;
          }
          if ((*(uint *)(param_1 + 0xc0) & 0x400000) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)(param_1 + 0x58);
          }
          if (bVar9) {
            RenderSetup::createBackBufferImage(*(RenderSetup **)(this + 0x21c));
          }
          if ((*(uint *)(param_1 + 0xc0) & 0x1000000) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)(param_1 + 0x60);
          }
          if (((bVar9) && (*(char *)(*(int *)(menu::hudManager + 0x30) + 0x1c) != '\0')) &&
             (menu::toolTipManager[8] != (ToolTipManager)0x0)) {
            menu::ToolTipManager::disableToolTip(menu::toolTipManager);
            std::string::string(asStack_a0,"TOOLTIP_ON");
            ref2::Locale::getWideLocale(asStack_94);
            menu::Controls::getToolTipKey();
            std::operator+(awStack_7c,(wchar_t *)awStack_88);
            std::string::string(asStack_70,"TOOLTIP_TURN_OFF");
            ref2::Locale::getWideLocale(asStack_64);
            std::operator+(awStack_58,awStack_7c,asStack_64);
            menu::ToolTipManager::enableToolTipText(menu::toolTipManager,asStack_94,awStack_58);
            std::wstring::~wstring(awStack_58);
            std::wstring::~wstring((wstring *)asStack_64);
            std::string::~string(asStack_70);
            std::wstring::~wstring(awStack_7c);
            std::wstring::~wstring(awStack_88);
            std::wstring::~wstring((wstring *)asStack_94);
            std::string::~string(asStack_a0);
          }
        }
        if ((this[0xd8] != (Setup)0x0) && (*(int *)(this + 0xc4) != 0)) {
          if ((*(uint *)(param_1 + 0xc0) & 1) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)param_1;
          }
          if (((bVar9) && (*(char *)(*(int *)(menu::menuManager + 0x18) + 0x18) == '\0')) &&
             ((*(int *)(*(int *)(menu::menuManager + 0x14) + 0x54) < 1 &&
              (*(float *)(*(int *)(this + 0xc4) + 0x184) <= 0.0)))) {
            *(undefined1 *)(*(int *)(menu::hudManager + 0x3c) + 0x3d) = 1;
            cVar5 = BfMenu::gameStarted(*(BfMenu **)(this + 0xc4));
            if ((cVar5 == '\0') ||
               (this_00 = *(BfMenu **)(this + 0xc4), this_00[0x148] != (BfMenu)0x0)) {
              if (*(char *)(*(int *)(this + 0xc4) + 0x148) != '\0') {
                BfMenu::exit();
              }
            }
            else {
              if (this_00[0x17c] == (BfMenu)0x0) {
                BfMenu::postShowEvent(this_00);
              }
              if (*(int *)(this + 0x1a0) == 0) {
                if (this[200] == (Setup)0x0) {
                  uVar3 = (**(code **)(*game + 0x74))();
                  *(undefined4 *)(this + 0x19c) = uVar3;
                  iVar2 = (**(code **)(*game + 0x74))();
                  if (iVar2 != 4) {
                    toggleGamePause(this,0);
                  }
                }
                else {
                  iVar2 = (**(code **)(*game + 0x74))();
                  if (*(int *)(this + 0x19c) != iVar2) {
                    toggleGamePause(this,0);
                  }
                }
              }
              if (this[200] == (Setup)0x0) {
                BfMenu::playMusic(*(BfMenu **)(this + 0xc4),1);
              }
              if (this[200] != (Setup)0x0) {
                BfMenu::hideAllDialog(*(BfMenu **)(this + 0xc4));
              }
              this[200] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[200]) << 0x20) >> 0x25,0);
            }
          }
          iVar2 = (**(code **)(*game + 0x74))();
          if ((iVar2 == 2) && (ref2::world::scoreManager != (int *)0x0)) {
            setConsoleOverlay(this,0);
            this_01 = *(DebriefingMenu **)(menu::hudManager + 0x38);
            uVar4 = (**(code **)(*ref2::world::scoreManager + 0x58))();
            menu::DebriefingMenu::debriefing(this_01,uVar4 & 0xff);
          }
          if ((*(uint *)(param_1 + 0xc0) & 0x10000000) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)(param_1 + 0x70);
          }
          if (bVar9) {
            menu::SpawnInterface::activateSpawnMenu
                      (*(SpawnInterface **)(menu::hudManager + 0x30),
                       (ulonglong)
                       (LZCOUNT((uint)(byte)(*(SpawnInterface **)(menu::hudManager + 0x30))[0x1c])
                       << 0x20) >> 0x25);
          }
        }
        if (this[200] == (Setup)0x0) {
          if ((*(uint *)(param_1 + 0xc0) & 0x2000000) == 0) {
            bVar9 = false;
          }
          else {
            bVar9 = 0.5 < *(float *)(param_1 + 100);
          }
          if (bVar9) {
            toggleGamePause(this,1);
          }
        }
        if ((*(uint *)(param_1 + 0xc0) & 0x20000) == 0) {
          bVar9 = false;
        }
        else {
          bVar9 = 0.5 < *(float *)(param_1 + 0x44);
        }
        if (bVar9) {
          this[0xda] = SUB81((ulonglong)(LZCOUNT((uint)(byte)this[0xda]) << 0x20) >> 0x25,0);
        }
      }
      else {
        if (this[0x140] == (Setup)0x0) {
          if (this[0x148] == (Setup)0x0) {
            cVar5 = BfMenu::handleChatInput(*(BfMenu **)(this + 0xc4),param_1,0xa7);
            if (cVar5 != '\0') {
              *(float *)param_1 = 0.0;
              *(float *)(param_1 + 4) = 0.0;
              *(float *)(param_1 + 8) = 0.0;
              *(float *)(param_1 + 0xc) = 0.0;
              *(float *)(param_1 + 0x10) = 0.0;
              *(float *)(param_1 + 0x14) = 0.0;
              *(float *)(param_1 + 0x18) = 0.0;
              *(float *)(param_1 + 0x1c) = 0.0;
              *(float *)(param_1 + 0x20) = 0.0;
              *(float *)(param_1 + 0x24) = 0.0;
              *(float *)(param_1 + 0x28) = 0.0;
              *(float *)(param_1 + 0x2c) = 0.0;
              *(float *)(param_1 + 0x30) = 0.0;
              *(float *)(param_1 + 0x34) = 0.0;
              *(float *)(param_1 + 0x38) = 0.0;
              *(float *)(param_1 + 0x3c) = 0.0;
              *(float *)(param_1 + 0x40) = 0.0;
              *(float *)(param_1 + 0x44) = 0.0;
              *(float *)(param_1 + 0x48) = 0.0;
              *(float *)(param_1 + 0x4c) = 0.0;
              *(float *)(param_1 + 0x50) = 0.0;
              *(float *)(param_1 + 0x54) = 0.0;
              *(float *)(param_1 + 0x58) = 0.0;
              *(float *)(param_1 + 0x5c) = 0.0;
              *(float *)(param_1 + 0x60) = 0.0;
              *(float *)(param_1 + 100) = 0.0;
              *(float *)(param_1 + 0x68) = 0.0;
              *(float *)(param_1 + 0x6c) = 0.0;
              *(float *)(param_1 + 0x70) = 0.0;
              *(float *)(param_1 + 0x74) = 0.0;
              *(float *)(param_1 + 0x78) = 0.0;
              *(float *)(param_1 + 0x7c) = 0.0;
              *(float *)(param_1 + 0x80) = 0.0;
              *(float *)(param_1 + 0x84) = 0.0;
              *(float *)(param_1 + 0x88) = 0.0;
              *(float *)(param_1 + 0x8c) = 0.0;
              *(float *)(param_1 + 0x90) = 0.0;
              *(float *)(param_1 + 0x94) = 0.0;
              *(float *)(param_1 + 0x98) = 0.0;
              *(float *)(param_1 + 0x9c) = 0.0;
              *(float *)(param_1 + 0xa0) = 0.0;
              *(float *)(param_1 + 0xa4) = 0.0;
              *(float *)(param_1 + 0xa8) = 0.0;
              *(float *)(param_1 + 0xac) = 0.0;
              *(float *)(param_1 + 0xb0) = 0.0;
              *(float *)(param_1 + 0xb4) = 0.0;
              *(float *)(param_1 + 0xb8) = 0.0;
              *(undefined4 *)(this + 0xe0) = 5;
              return;
            }
          }
          else {
            *(float *)param_1 = 0.0;
            *(float *)(param_1 + 4) = 0.0;
            *(float *)(param_1 + 8) = 0.0;
            *(float *)(param_1 + 0xc) = 0.0;
            *(float *)(param_1 + 0x10) = 0.0;
            *(float *)(param_1 + 0x14) = 0.0;
            *(float *)(param_1 + 0x18) = 0.0;
            *(float *)(param_1 + 0x1c) = 0.0;
            *(float *)(param_1 + 0x20) = 0.0;
            *(float *)(param_1 + 0x24) = 0.0;
            *(float *)(param_1 + 0x28) = 0.0;
            *(float *)(param_1 + 0x2c) = 0.0;
            *(float *)(param_1 + 0x30) = 0.0;
            *(float *)(param_1 + 0x34) = 0.0;
            *(float *)(param_1 + 0x38) = 0.0;
            *(float *)(param_1 + 0x3c) = 0.0;
            *(float *)(param_1 + 0x40) = 0.0;
            *(float *)(param_1 + 0x44) = 0.0;
            *(float *)(param_1 + 0x48) = 0.0;
            *(float *)(param_1 + 0x4c) = 0.0;
            *(float *)(param_1 + 0x50) = 0.0;
            *(float *)(param_1 + 0x54) = 0.0;
            *(float *)(param_1 + 0x58) = 0.0;
            *(float *)(param_1 + 0x5c) = 0.0;
            *(float *)(param_1 + 0x60) = 0.0;
            *(float *)(param_1 + 100) = 0.0;
            *(float *)(param_1 + 0x68) = 0.0;
            *(float *)(param_1 + 0x6c) = 0.0;
            *(float *)(param_1 + 0x70) = 0.0;
            *(float *)(param_1 + 0x74) = 0.0;
            *(float *)(param_1 + 0x78) = 0.0;
            *(float *)(param_1 + 0x7c) = 0.0;
            *(float *)(param_1 + 0x80) = 0.0;
            *(float *)(param_1 + 0x84) = 0.0;
            *(float *)(param_1 + 0x88) = 0.0;
            *(float *)(param_1 + 0x8c) = 0.0;
            *(float *)(param_1 + 0x90) = 0.0;
            *(float *)(param_1 + 0x94) = 0.0;
            *(float *)(param_1 + 0x98) = 0.0;
            *(float *)(param_1 + 0x9c) = 0.0;
            *(float *)(param_1 + 0xa0) = 0.0;
            *(float *)(param_1 + 0xa4) = 0.0;
            *(float *)(param_1 + 0xa8) = 0.0;
            *(float *)(param_1 + 0xac) = 0.0;
            *(float *)(param_1 + 0xb0) = 0.0;
            *(float *)(param_1 + 0xb4) = 0.0;
            *(float *)(param_1 + 0xb8) = 0.0;
            uVar8 = (ulonglong)ref2::io::InputHandler::mNumConsoleKeys;
            iVar1 = ref2::io::InputHandler::mHead;
            iVar2 = ref2::io::InputHandler::mHead;
            do {
              if (((int)uVar8 == 0) && (iVar1 == ref2::io::InputHandler::mTail)) {
                cVar5 = '\0';
              }
              else {
                if (0xff < iVar2) {
                  iVar2 = 0;
                }
                iVar1 = iVar2 + 1;
                cVar5 = (&ref2::io::InputHandler::mConsoleBuffer)[iVar2];
                uVar8 = uVar8 - 1;
                iVar2 = iVar1;
                ref2::io::InputHandler::mHead = iVar1;
                if ((longlong)uVar8 < 0) {
                  uVar8 = 0;
                }
              }
            } while (cVar5 != '\0');
            ref2::io::InputHandler::mNumConsoleKeys = (uint)uVar8;
          }
        }
        else {
          *(float *)param_1 = 0.0;
          *(float *)(param_1 + 4) = 0.0;
          *(float *)(param_1 + 8) = 0.0;
          *(float *)(param_1 + 0xc) = 0.0;
          *(float *)(param_1 + 0x10) = 0.0;
          *(float *)(param_1 + 0x14) = 0.0;
          *(float *)(param_1 + 0x18) = 0.0;
          *(float *)(param_1 + 0x1c) = 0.0;
          *(float *)(param_1 + 0x20) = 0.0;
          *(float *)(param_1 + 0x24) = 0.0;
          *(float *)(param_1 + 0x28) = 0.0;
          *(float *)(param_1 + 0x2c) = 0.0;
          *(float *)(param_1 + 0x30) = 0.0;
          *(float *)(param_1 + 0x34) = 0.0;
          *(float *)(param_1 + 0x38) = 0.0;
          *(float *)(param_1 + 0x3c) = 0.0;
          *(float *)(param_1 + 0x40) = 0.0;
          *(float *)(param_1 + 0x44) = 0.0;
          *(float *)(param_1 + 0x48) = 0.0;
          *(float *)(param_1 + 0x4c) = 0.0;
          *(float *)(param_1 + 0x50) = 0.0;
          *(float *)(param_1 + 0x54) = 0.0;
          *(float *)(param_1 + 0x58) = 0.0;
          *(float *)(param_1 + 0x5c) = 0.0;
          *(float *)(param_1 + 0x60) = 0.0;
          *(float *)(param_1 + 100) = 0.0;
          *(float *)(param_1 + 0x68) = 0.0;
          *(float *)(param_1 + 0x6c) = 0.0;
          *(float *)(param_1 + 0x70) = 0.0;
          *(float *)(param_1 + 0x74) = 0.0;
          *(float *)(param_1 + 0x78) = 0.0;
          *(float *)(param_1 + 0x7c) = 0.0;
          *(float *)(param_1 + 0x80) = 0.0;
          *(float *)(param_1 + 0x84) = 0.0;
          *(float *)(param_1 + 0x88) = 0.0;
          *(float *)(param_1 + 0x8c) = 0.0;
          *(float *)(param_1 + 0x90) = 0.0;
          *(float *)(param_1 + 0x94) = 0.0;
          *(float *)(param_1 + 0x98) = 0.0;
          *(float *)(param_1 + 0x9c) = 0.0;
          *(float *)(param_1 + 0xa0) = 0.0;
          *(float *)(param_1 + 0xa4) = 0.0;
          *(float *)(param_1 + 0xa8) = 0.0;
          *(float *)(param_1 + 0xac) = 0.0;
          *(float *)(param_1 + 0xb0) = 0.0;
          *(float *)(param_1 + 0xb4) = 0.0;
          *(float *)(param_1 + 0xb8) = 0.0;
          uVar8 = (ulonglong)ref2::io::InputHandler::mNumConsoleKeys;
          iVar1 = ref2::io::InputHandler::mHead;
          iVar2 = ref2::io::InputHandler::mHead;
          do {
            if (((int)uVar8 == 0) && (iVar1 == ref2::io::InputHandler::mTail)) {
              cVar5 = '\0';
            }
            else {
              if (0xff < iVar2) {
                iVar2 = 0;
              }
              iVar1 = iVar2 + 1;
              cVar5 = (&ref2::io::InputHandler::mConsoleBuffer)[iVar2];
              uVar8 = uVar8 - 1;
              iVar2 = iVar1;
              ref2::io::InputHandler::mHead = iVar1;
              if ((longlong)uVar8 < 0) {
                uVar8 = 0;
              }
            }
          } while (cVar5 != '\0');
          ref2::io::InputHandler::mNumConsoleKeys = (uint)uVar8;
        }
        if (*(float *)(this + 0x13c) == *(float *)(this + 0x128)) {
          this[0x140] = (Setup)0x1;
        }
        else {
          this[0x140] = (Setup)0x0;
        }
        if (*(float *)(this + 0x144) == *(float *)(this + 0x128)) {
          this[0x148] = (Setup)0x1;
        }
        else {
          this[0x148] = (Setup)0x0;
        }
        *(float *)(this + 0x128) = *(float *)(this + 0x128) + *(float *)(this + 0x110);
      }
    }
    else {
      (**(code **)(*ref2::io::mainConsole + 0x18))(ref2::io::mainConsole,lVar6);
    }
    (**(code **)(*ref2::io::mainConsole + 0x1c))();
    pGVar7 = (GameInput *)lVar6;
    if ((*(uint *)(param_1 + 0xc0) & 2) == 0) {
      bVar9 = false;
    }
    else {
      bVar9 = 0.5 < *(float *)(param_1 + 4);
    }
    if ((bVar9) &&
       (((cVar5 = BfMenu::isInGame(*(BfMenu **)(this + 0xc4)), cVar5 != '\0' ||
         ((game != (int *)0x0 && (this[0x2c2] != (Setup)0x0)))) &&
        (*(int *)(*(int *)(menu::menuManager + 0x38) + 8) == 0)))) {
      uVar4 = getConsoleOverlay(this);
      pGVar7 = (GameInput *)((uint)LZCOUNT(uVar4 & 0xff) >> 5);
      setConsoleOverlay(this);
      ref2::io::InputHandler::mNumConsoleKeys = 0;
      ref2::io::InputHandler::mHead = ref2::io::InputHandler::mTail;
      cVar5 = getConsoleOverlay(this);
      if (cVar5 != '\0') {
        pGVar7 = (GameInput *)0x0;
        menu::HudManager::scoreBoard(menu::hudManager);
      }
    }
    if ((this[200] != (Setup)0x0) && (*(int *)(this + 0xc4) != 0)) {
      if ((*(char *)(*(int *)(menu::menuManager + 0x18) + 0x18) != '\0') &&
         (cVar5 = menu::Controls::handleControlsInput(), cVar5 != '\0')) {
        *(float *)param_1 = 0.0;
        *(float *)(param_1 + 4) = 0.0;
        *(float *)(param_1 + 8) = 0.0;
        *(float *)(param_1 + 0xc) = 0.0;
        *(float *)(param_1 + 0x10) = 0.0;
        *(float *)(param_1 + 0x14) = 0.0;
        *(float *)(param_1 + 0x18) = 0.0;
        *(float *)(param_1 + 0x1c) = 0.0;
        *(float *)(param_1 + 0x20) = 0.0;
        *(float *)(param_1 + 0x24) = 0.0;
        *(float *)(param_1 + 0x28) = 0.0;
        *(float *)(param_1 + 0x2c) = 0.0;
        *(float *)(param_1 + 0x30) = 0.0;
        *(float *)(param_1 + 0x34) = 0.0;
        *(float *)(param_1 + 0x38) = 0.0;
        *(float *)(param_1 + 0x3c) = 0.0;
        *(float *)(param_1 + 0x40) = 0.0;
        *(float *)(param_1 + 0x44) = 0.0;
        *(float *)(param_1 + 0x48) = 0.0;
        *(float *)(param_1 + 0x4c) = 0.0;
        *(float *)(param_1 + 0x50) = 0.0;
        *(float *)(param_1 + 0x54) = 0.0;
        *(float *)(param_1 + 0x58) = 0.0;
        *(float *)(param_1 + 0x5c) = 0.0;
        *(float *)(param_1 + 0x60) = 0.0;
        *(float *)(param_1 + 100) = 0.0;
        *(float *)(param_1 + 0x68) = 0.0;
        *(float *)(param_1 + 0x6c) = 0.0;
        *(float *)(param_1 + 0x70) = 0.0;
        *(float *)(param_1 + 0x74) = 0.0;
        *(float *)(param_1 + 0x78) = 0.0;
        *(float *)(param_1 + 0x7c) = 0.0;
        *(float *)(param_1 + 0x80) = 0.0;
        *(float *)(param_1 + 0x84) = 0.0;
        *(float *)(param_1 + 0x88) = 0.0;
        *(float *)(param_1 + 0x8c) = 0.0;
        *(float *)(param_1 + 0x90) = 0.0;
        *(float *)(param_1 + 0x94) = 0.0;
        *(float *)(param_1 + 0x98) = 0.0;
        *(float *)(param_1 + 0x9c) = 0.0;
        *(float *)(param_1 + 0xa0) = 0.0;
        *(float *)(param_1 + 0xa4) = 0.0;
        *(float *)(param_1 + 0xa8) = 0.0;
        *(float *)(param_1 + 0xac) = 0.0;
        *(float *)(param_1 + 0xb0) = 0.0;
        *(float *)(param_1 + 0xb4) = 0.0;
        *(float *)(param_1 + 0xb8) = 0.0;
        return;
      }
      local_48 = 0x43300000;
      uStack_44 = *(uint *)(this + 0x240) ^ 0x80000000;
      BfMenu::updateMainMenu
                (*(BfMenu **)(this + 0xc4),*(float *)(this + 0x110),
                 (float)((double)CONCAT44(0x43300000,uStack_44) - 4503601774854144.0));
    }
    if (*(BfMenu **)(this + 0xc4) != (BfMenu *)0x0) {
      BfMenu::setGameInput(*(BfMenu **)(this + 0xc4),*(float *)(this + 0x110),pGVar7);
    }
    if ((*(uint *)(param_1 + 0xbc) & 2) == 0) {
      bVar9 = false;
    }
    else {
      bVar9 = 0.5 < *(float *)(param_1 + 0x84);
    }
    if (bVar9) {
      this[0xd9] = (Setup)0x1;
    }
    if ((*(uint *)(param_1 + 0xc0) & 0x10) == 0) {
      bVar9 = false;
    }
    else {
      bVar9 = 0.5 < *(float *)(param_1 + 0x10);
    }
    if (bVar9) {
      menu::CreateGameMenu::arrowDownLevelsList(*(CreateGameMenu **)(menu::menuManager + 0x1c));
    }
    if ((*(uint *)(param_1 + 0xc0) & 8) == 0) {
      bVar9 = false;
    }
    else {
      bVar9 = 0.5 < *(float *)(param_1 + 0xc);
    }
    if (bVar9) {
      menu::CreateGameMenu::arrowUpLevelsList(*(CreateGameMenu **)(menu::menuManager + 0x1c));
    }
  }
  else {
    *(float *)param_1 = 0.0;
    *(float *)(param_1 + 4) = 0.0;
    *(float *)(param_1 + 8) = 0.0;
    *(float *)(param_1 + 0xc) = 0.0;
    *(float *)(param_1 + 0x10) = 0.0;
    *(float *)(param_1 + 0x14) = 0.0;
    *(float *)(param_1 + 0x18) = 0.0;
    *(float *)(param_1 + 0x1c) = 0.0;
    *(float *)(param_1 + 0x20) = 0.0;
    *(float *)(param_1 + 0x24) = 0.0;
    *(float *)(param_1 + 0x28) = 0.0;
    *(float *)(param_1 + 0x2c) = 0.0;
    *(float *)(param_1 + 0x30) = 0.0;
    *(float *)(param_1 + 0x34) = 0.0;
    *(float *)(param_1 + 0x38) = 0.0;
    *(float *)(param_1 + 0x3c) = 0.0;
    *(float *)(param_1 + 0x40) = 0.0;
    *(float *)(param_1 + 0x44) = 0.0;
    *(float *)(param_1 + 0x48) = 0.0;
    *(float *)(param_1 + 0x4c) = 0.0;
    *(float *)(param_1 + 0x50) = 0.0;
    *(float *)(param_1 + 0x54) = 0.0;
    *(float *)(param_1 + 0x58) = 0.0;
    *(float *)(param_1 + 0x5c) = 0.0;
    *(float *)(param_1 + 0x60) = 0.0;
    *(float *)(param_1 + 100) = 0.0;
    *(float *)(param_1 + 0x68) = 0.0;
    *(float *)(param_1 + 0x6c) = 0.0;
    *(float *)(param_1 + 0x70) = 0.0;
    *(float *)(param_1 + 0x74) = 0.0;
    *(float *)(param_1 + 0x78) = 0.0;
    *(float *)(param_1 + 0x7c) = 0.0;
    *(float *)(param_1 + 0x80) = 0.0;
    *(float *)(param_1 + 0x84) = 0.0;
    *(float *)(param_1 + 0x88) = 0.0;
    *(float *)(param_1 + 0x8c) = 0.0;
    *(float *)(param_1 + 0x90) = 0.0;
    *(float *)(param_1 + 0x94) = 0.0;
    *(float *)(param_1 + 0x98) = 0.0;
    *(float *)(param_1 + 0x9c) = 0.0;
    *(float *)(param_1 + 0xa0) = 0.0;
    *(float *)(param_1 + 0xa4) = 0.0;
    *(float *)(param_1 + 0xa8) = 0.0;
    *(float *)(param_1 + 0xac) = 0.0;
    *(float *)(param_1 + 0xb0) = 0.0;
    *(float *)(param_1 + 0xb4) = 0.0;
    *(float *)(param_1 + 0xb8) = 0.0;
    *(int *)(this + 0xe0) = *(int *)(this + 0xe0) + -1;
  }
  return;
}


