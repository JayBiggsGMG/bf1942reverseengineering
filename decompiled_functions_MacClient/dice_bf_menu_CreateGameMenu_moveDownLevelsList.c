/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::moveDownLevelsList
 * Entry: 004b4028
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::moveDownLevelsList() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::moveDownLevelsList(CreateGameMenu *this)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  wstring awStack_90 [12];
  string asStack_84 [12];
  wstring awStack_78 [12];
  string asStack_6c [12];
  wstring awStack_60 [12];
  string asStack_54 [84];
  
  lVar1 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
  iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
  iVar4 = (int)lVar1;
  if ((iVar4 < iVar2 + -1) && (-1 < iVar4)) {
    iVar2 = meme::BfListBoxData::getPicture(*(BfListBoxData **)(this + 0x80),0,iVar4);
    meme::BfListBoxData::getWActiveCellData((int)awStack_90);
    meme::BfListBoxData::getActiveCellData((int)asStack_84);
    meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0x80),iVar4);
    iVar3 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
    if (iVar4 + 1 == iVar3) {
      meme::BfListBoxData::addCellData(*(BfListBoxData **)(this + 0x80),0,iVar2,16.0,16.0,-5.0,14.0)
      ;
      std::wstring::wstring(awStack_78,awStack_90);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),1,awStack_78);
      std::wstring::~wstring(awStack_78);
      std::string::string(asStack_6c,asStack_84);
      meme::BfListBoxData::addCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),3,asStack_6c);
      std::string::~string(asStack_6c);
    }
    else {
      meme::BfListBoxData::insertCellData
                (*(BfListBoxData **)(this + 0x80),0,iVar4 + 1,iVar2,16.0,16.0,-5.0,14.0);
      std::wstring::wstring(awStack_60,awStack_90);
      meme::BfListBoxData::insertCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),1,lVar1 + 1,awStack_60);
      std::wstring::~wstring(awStack_60);
      std::string::string(asStack_54,asStack_84);
      meme::BfListBoxData::insertCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),3,lVar1 + 1,asStack_54);
      std::string::~string(asStack_54);
    }
    (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),lVar1 + 1);
    std::string::~string(asStack_84);
    std::wstring::~wstring(awStack_90);
  }
  return 1;
}


