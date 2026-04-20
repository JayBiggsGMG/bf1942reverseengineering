/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::removeLevel
 * Entry: 004b3c7c
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::removeLevel() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::removeLevel(CreateGameMenu *this)

{
  int iVar2;
  longlong lVar1;
  int iVar3;
  wstring local_60 [4];
  uint local_5c;
  string asStack_54 [12];
  wstring awStack_48 [12];
  string asStack_3c [60];
  
  iVar2 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
  iVar2 = meme::BfListBoxData::getPicture(*(BfListBoxData **)(this + 0x80),0,iVar2);
  meme::BfListBoxData::getWActiveCellData((int)local_60);
  meme::BfListBoxData::getActiveCellData((int)asStack_54);
  if (-1 < (longlong)(-(((ulonglong)(byte)local_60[0] << 0x20) >> 0x27) << 0x20)) {
    local_5c = (byte)local_60[0] & 0x7f;
  }
  if (local_5c != 0) {
    meme::BfListBoxData::addCellData(*(BfListBoxData **)(this + 0x7c),0,iVar2,16.0,16.0,-5.0,14.0);
    std::wstring::wstring(awStack_48,local_60);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x7c),1,awStack_48);
    std::wstring::~wstring(awStack_48);
    std::string::string(asStack_3c,asStack_54);
    meme::BfListBoxData::addCellData
              ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
               0x3ff0000000000000,*(undefined4 *)(this + 0x7c),3,asStack_3c);
    std::string::~string(asStack_3c);
    lVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x7c));
    (**(code **)(**(int **)(this + 0x7c) + 0x74))(*(int **)(this + 0x7c),lVar1 + -1);
    iVar2 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
    meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0x80),iVar2);
    iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
    iVar3 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
    if (iVar3 == iVar2) {
      lVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x7c));
      (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),lVar1 + -1);
      meme::BfListBoxData::scrollUp(*(BfListBoxData **)(this + 0x80));
    }
    else {
      lVar1 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
      (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),lVar1 + -1);
    }
    this[0x84] = (CreateGameMenu)0x0;
    BfMenu::playMenuOk(bfMenu);
  }
  std::string::~string(asStack_54);
  std::wstring::~wstring(local_60);
  return 1;
}


