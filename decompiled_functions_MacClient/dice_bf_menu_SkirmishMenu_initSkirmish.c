/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SkirmishMenu::initSkirmish
 * Entry: 004c9910
 * Naming: semantic
 */


/* dice::bf::menu::SkirmishMenu::initSkirmish() */

undefined8 __thiscall dice::bf::menu::SkirmishMenu::initSkirmish(SkirmishMenu *this)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int local_128;
  undefined4 *local_124;
  string local_94 [4];
  uint local_90;
  string asStack_88 [12];
  string asStack_7c [12];
  string asStack_70 [12];
  string asStack_64 [12];
  string asStack_58 [12];
  string asStack_4c [76];
  
  SingleplayerMenu::loadSinglePlayerSettings(*(SingleplayerMenu **)(this + 8));
  meme::BfListBoxData::clearAll(*(BfListBoxData **)(this + 0x54));
  local_128 = 0;
  iVar4 = 0;
  for (local_124 = (undefined4 *)levelManager[4]; local_124 != levelManager + 3;
      local_124 = (undefined4 *)local_124[1]) {
    iVar1 = local_124[2];
    if ((*(char *)(iVar1 + 0x30) != '\0') || (*(char *)(iVar1 + 0x31) != '\0')) {
      if (levelManager[1] == 0) {
        levelManager[1] = iVar1;
      }
      if (levelManager[1] == iVar1) {
        local_128 = iVar4;
      }
      Level::getServerInfoIcon();
      uVar2 = local_90;
      if (-1 < (longlong)(-(((ulonglong)(byte)local_94[0] << 0x20) >> 0x27) << 0x20)) {
        uVar2 = (byte)local_94[0] & 0x7f;
      }
      std::string::~string(local_94);
      if ((char)((ulonglong)(LZCOUNT(uVar2) << 0x20) >> 0x25) == '\0') {
        Level::getServerInfoIcon();
        iVar1 = meme::BfListBoxData::getPictureHandle
                          (*(BfListBoxData **)(this + 0x54),*(undefined4 *)(this + 4),asStack_7c);
        meme::BfListBoxData::addCellData
                  (*(BfListBoxData **)(this + 0x54),0,iVar1,16.0,16.0,-5.0,14.0);
        std::string::~string(asStack_7c);
      }
      else {
        std::string::string(asStack_88,"");
        meme::BfListBoxData::addCellData
                  ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                   0x3ff0000000000000,*(undefined4 *)(this + 0x54),0);
        std::string::~string(asStack_88);
      }
      Level::getName();
      ref2::Locale::getWideLocale(asStack_64);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x54),1,asStack_64);
      std::wstring::~wstring((wstring *)asStack_64);
      std::string::~string(asStack_70);
      Level::getName();
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x54),3,asStack_58);
      std::string::~string(asStack_58);
      iVar4 = iVar4 + 1;
    }
  }
  if (levelManager[1] != 0) {
    *levelManager = levelManager[1];
    Level::getThumbnail();
    std::string::assign((string *)(this + 0xc),asStack_4c);
    std::string::~string(asStack_4c);
    if ((longlong)(-(((ulonglong)(byte)this[0xc] << 0x20) >> 0x27) << 0x20) < 0) {
      uVar3 = (ulonglong)*(uint *)(this + 0x14);
    }
    else {
      uVar3 = (longlong)(int)this + 0xd;
    }
    (**(code **)(**(int **)(this + 0x18) + 0x44))
              (*(int **)(this + 0x18),*(undefined4 *)(this + 4),uVar3);
    (**(code **)(**(int **)(this + 0x54) + 0x74))(*(int **)(this + 0x54),local_128);
  }
  return 1;
}


