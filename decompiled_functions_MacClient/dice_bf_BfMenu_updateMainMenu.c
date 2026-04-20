/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::updateMainMenu
 * Entry: 00426e78
 * Naming: semantic
 */


/* dice::bf::BfMenu::updateMainMenu(float, float) */

void __thiscall dice::bf::BfMenu::updateMainMenu(BfMenu *this,float param_1,float param_2)

{
  Controls *pCVar1;
  ulonglong uVar2;
  char cVar3;
  double dVar4;
  float fStack0000001c;
  byte local_170;
  string asStack_78 [16];
  undefined4 local_68;
  uint uStack_64;
  
  dVar4 = (double)param_2;
  if ((*(int *)(this + 0xf0) != 3) && (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x76) == '\0')
     ) {
    *(undefined4 *)(this + 0xf0) = 0;
  }
  if ((((setup[200] != (SoundSetup)0x0) && (*(int *)(*(int *)(menu::menuManager + 0x38) + 8) == 0))
      && (*(char *)(*(int *)(menu::menuManager + 0x38) + 0x2c) == '\0')) &&
     ((*(int *)(*(int *)(menu::menuManager + 0x38) + 0x34) == 0 &&
      (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) != 1)))) {
    *(undefined4 *)(this + 0xf0) = 0;
  }
  fStack0000001c = param_1;
  if (*(char *)(*(int *)(menu::menuManager + 0x10) + 8) == '\0') {
    local_68 = 0x43300000;
    uStack_64 = *(uint *)(*(int *)(menu::menuManager + 0x10) + 0x14) ^ 0x80000000;
    SoundManager::setGlobalVolume
              ((float)((double)CONCAT44(0x43300000,uStack_64) - 4503601774854144.0) / 100.0);
  }
  else {
    SoundManager::setGlobalVolume(0.0);
  }
  this[0x55a] = (BfMenu)(*(int *)(*(int *)(setup + 0x21c) + 0x2c) != 0);
  if ((*(int *)(this + 0x15c) == -1) && (this[0x55a] == (BfMenu)0x0)) {
    startInitEffect(this);
  }
  SoundSetup::updateSound(setup,(float)((double)fStack0000001c * dVar4));
  updateMusic((float)((double)fStack0000001c * dVar4));
  cVar3 = isMultiplayerGame(this);
  if (cVar3 != '\0') {
    std::string::string(asStack_78,"Default");
    GroupVolumeManager::setVolume(0);
    std::string::~string(asStack_78);
  }
  while( true ) {
    if ((ref2::io::InputHandler::mNumConsoleKeys == 0) &&
       (ref2::io::InputHandler::mHead == ref2::io::InputHandler::mTail)) {
      local_170 = 0;
    }
    else {
      if (0xff < ref2::io::InputHandler::mHead) {
        ref2::io::InputHandler::mHead = 0;
      }
      local_170 = (&ref2::io::InputHandler::mConsoleBuffer)[ref2::io::InputHandler::mHead];
      ref2::io::InputHandler::mHead = ref2::io::InputHandler::mHead + 1;
      uVar2 = (ulonglong)ref2::io::InputHandler::mNumConsoleKeys;
      ref2::io::InputHandler::mNumConsoleKeys = (uint)(uVar2 - 1);
      if ((longlong)(uVar2 - 1) < 0) {
        ref2::io::InputHandler::mNumConsoleKeys = 0;
      }
    }
    if (local_170 == 0) break;
    if (local_170 == 8) {
      meme::System::buttonPress(*(System **)(this + 0x114),0xf,0,1);
      meme::System::buttonRelease(*(System **)(this + 0x114),0xf,0);
    }
    else if (local_170 == 9) {
      meme::System::buttonPress(*(System **)(this + 0x114),0x10,0,1);
      meme::System::buttonRelease(*(System **)(this + 0x114),0x10,0);
    }
    else {
      meme::System::unicodePress(*(System **)(this + 0x114),(uint)local_170,0,1);
      meme::System::unicodeRelease(*(System **)(this + 0x114),(uint)local_170,0);
    }
  }
  if ((*(int *)(this + 0xf0) == 3) &&
     ((*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) == 0 ||
      (*(int *)(*(int *)(menu::menuManager + 0x38) + 0x3c) == 1)))) {
    this[0x17c] = (BfMenu)0x0;
  }
  if (0.0 < *(float *)(this + 0x184)) {
    if (1.0 <= *(float *)(this + 0x184)) {
      *(float *)(this + 0x184) = *(float *)(this + 0x184) - fStack0000001c;
    }
    else {
      *(float *)(this + 0x184) = 0.0;
      this[0x17c] = (BfMenu)0x1;
    }
  }
  if (*(int *)(this + 0xf0) == 0) {
    menu::VideoOptions::updateVideoPerformance(*(VideoOptions **)(menu::menuManager + 0x14));
    menu::SingleplayerMenu::update(*(SingleplayerMenu **)(menu::menuManager + 0x2c));
  }
  (**(code **)(**(int **)(menu::menuManager + 0x24) + 0x14))
            (*(int **)(menu::menuManager + 0x24),&stack0x0000001c);
  (**(code **)(**(int **)(menu::menuManager + 0x28) + 0x14))
            (*(int **)(menu::menuManager + 0x28),&stack0x0000001c);
  pCVar1 = *(Controls **)(menu::menuManager + 0x18);
  menu::Controls::getCommonMouseSensitivity(*(Controls **)(menu::menuManager + 0x18));
  menu::Controls::forceSetMouse(pCVar1,0);
  Setup::setConsoleOverlay((Setup *)setup,0);
  return;
}


