/*
 * Program: Battlefield 1942
 * Function: dice::bf::BfMenu::init
 * Entry: 0053bfbc
 * Naming: semantic
 */


/* dice::bf::BfMenu::init() */

void __thiscall dice::bf::BfMenu::init(BfMenu *this)

{
  LevelManager *this_00;
  int iVar1;
  double dVar2;
  string asStack_80 [12];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  string asStack_68 [12];
  string asStack_5c [12];
  string asStack_50 [16];
  longlong local_40;
  
  if (this[0x13c] == (BfMenu)0x0) {
    this_00 = operator_new(0x2c);
    if (this_00 != (LevelManager *)0x0) {
      menu::LevelManager::LevelManager(this_00);
    }
    menu::levelManager = this_00;
    std::string::string(asStack_68,"Bf1942/Levels/");
    menu::LevelManager::initLevels(menu::levelManager,asStack_68);
    std::string::~string(asStack_68);
    meme::BfEditData::setDoubleInput(*(BfEditData **)(this + 0x1ac),1);
    meme::BfEditData::setDoubleInput(*(BfEditData **)(this + 0x1b0),1);
    meme::BfEditData::setNotLargerThanNodeRect(*(BfEditData **)(this + 0x1b0),1);
    meme::BfEditData::setDoubleInput(*(BfEditData **)(this + 0x1b4),1);
    *(undefined1 *)(*(int *)(this + 0x1b8) + 0x18) = 1;
    meme::BfEditData::setIntMaxChar(*(BfEditData **)(this + 0x1b8),5);
    meme::BfEditData::setDoubleInput(*(BfEditData **)(this + 0x1b8),1);
    Setup::getLanguageStr();
    dVar2 = 0.0;
    iVar1 = std::string::compare(asStack_80,"Chinese");
    if (iVar1 == 0) {
      dVar2 = (double)*(float *)(this + 0x16c);
    }
    else {
      iVar1 = std::string::compare(asStack_80,"Japanese");
      if (iVar1 == 0) {
        dVar2 = (double)*(float *)(this + 0x170);
      }
      else {
        iVar1 = std::string::compare(asStack_80,"Korean");
        if (iVar1 == 0) {
          dVar2 = (double)*(float *)(this + 0x174);
        }
      }
    }
    menu::CreateGameMenu::setYTextOffset
              (*(CreateGameMenu **)(menu::menuManager + 0x1c),(float)dVar2);
    iVar1 = (int)dVar2;
    local_40 = (longlong)iVar1;
    menu::CampaignMenu::setYTextOffset
              (*(CampaignMenu **)(*(int *)(menu::menuManager + 0x2c) + 8),iVar1);
    menu::SkirmishMenu::setYTextOffset
              (*(SkirmishMenu **)(*(int *)(menu::menuManager + 0x2c) + 0xc),iVar1);
    this[0x13c] = (BfMenu)0x1;
    std::string::~string(asStack_80);
  }
  menu::MenuManager::initProfile(menu::menuManager);
  menu::VideoOptions::updateFontsResolution(*(VideoOptions **)(menu::menuManager + 0x14));
  if (*(char *)(setup + 0x620) != '\0') {
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    Setup::getGameId();
    XpackUtils::getXpackCustomGameErrorString(asStack_5c,(string *)&local_74);
    std::string::~string(asStack_5c);
    std::string::string(asStack_50,(string *)&local_74);
    showErrorDialog(this,asStack_50);
    std::string::~string(asStack_50);
    *(undefined4 *)(this + 0x4c8) = 0xffffffff;
    std::string::~string((string *)&local_74);
  }
  return;
}


