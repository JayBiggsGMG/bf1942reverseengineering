/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::InternetMenu::update
 * Entry: 004b9a64
 * Naming: semantic
 */


/* dice::bf::menu::InternetMenu::update(void*) */

void __thiscall dice::bf::menu::InternetMenu::update(InternetMenu *this,void *param_1)

{
  float fVar1;
  JoinMatchmaking *this_00;
  bool bVar2;
  bool bVar3;
  char cVar5;
  undefined4 uVar4;
  InternetMenu IVar6;
  double dVar7;
  void *pvStack0000001c;
  string asStack_80 [12];
  string asStack_74 [12];
  string asStack_68 [104];
  
  if (param_1 != (void *)0x0) {
    dVar7 = (double)*(float *)param_1;
    pvStack0000001c = param_1;
    if ((*(char *)(*(int *)(this + 8) + 0x3c) == '\0') || (*(int *)(bfMenu + 500) != 2)) {
      *(float *)(this + 0x10) = 0.0;
    }
    else {
      fVar1 = *(float *)(this + 0x10);
      *(float *)(this + 0x10) = (float)((double)fVar1 + dVar7);
      if (15.0 < (float)((double)fVar1 + dVar7)) {
        selectInternetServer(this);
        *(float *)(this + 0x10) = 0.0;
      }
    }
    if (this[0x13d] == (InternetMenu)0x0) {
      *(float *)(this + 0x140) = 0.0;
    }
    else {
      if (6.0 < *(float *)(this + 0x140)) {
        std::string::string(asStack_80,"ADD_SERVER_TIME_OUT");
        BfMenu::showErrorDialog(bfMenu);
        std::string::~string(asStack_80);
        this[0x13d] = (InternetMenu)0x0;
      }
      *(float *)(this + 0x140) = (float)((double)*(float *)(this + 0x140) + dVar7);
    }
    if (this[0x13c] != (InternetMenu)0x0) {
      this_00 = *(JoinMatchmaking **)(multiplayerLobby + 4);
      if (this_00 != (JoinMatchmaking *)0x0) {
        std::string::string(asStack_74,"gamespy");
        cVar5 = matchmaking::JoinMatchmaking::isUpdating(this_00,asStack_74);
        std::string::~string(asStack_74);
        if (cVar5 == '\0') {
          this[0x13c] = (InternetMenu)0x0;
        }
      }
    }
    if (*(int *)(this + 0x1a0) == 0) {
      if (*(int *)(this + 400) != 0) {
        *(float *)(this + 0x19c) = (float)((double)*(float *)(this + 0x19c) - dVar7);
        if (*(int *)(this + 400) == 1) {
          continueOutputServersToMatchmakingAndListbox(this);
        }
        *(float *)(this + 0x19c) = 0.05;
      }
    }
    else {
      *(float *)(this + 0x1a4) = (float)((double)*(float *)(this + 0x1a4) - dVar7);
      if (*(int *)(this + 0x1a0) == 1) {
        std::string::string(asStack_68,"gamespy");
        uVar4 = matchmaking::JoinMatchmaking::getAllServersContinue
                          (*(string **)(multiplayerLobby + 4));
        *(undefined4 *)(this + 0x1a0) = uVar4;
        std::string::~string(asStack_68);
      }
      *(float *)(this + 0x1a4) = 0.05;
    }
    IVar6 = (InternetMenu)Filter::getFilterIsFocused(*(Filter **)(menuManager + 0x34));
    this[0x1a8] = IVar6;
    IVar6 = (InternetMenu)0x1;
    bVar3 = true;
    bVar2 = true;
    if (*(int *)(this + 0x14) < 1) {
      if (*(int *)(this + 0x18) < 1) {
        bVar2 = false;
      }
    }
    if (!bVar2) {
      if (*(int *)(this + 0x1c) < 1) {
        bVar3 = false;
      }
    }
    if ((!bVar3) &&
       (-1 < (longlong)
             ((-(ulonglong)*(uint *)(bfMenu + 0x240) & ~(ulonglong)*(uint *)(bfMenu + 0x240)) <<
             0x20))) {
      IVar6 = (InternetMenu)0x0;
    }
    this[0x1a9] = IVar6;
  }
  return;
}


