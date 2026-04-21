/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::moveUpLevelsList
 * Entry: 004b3ea8
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::moveUpLevelsList() */

undefined8 __thiscall dice::bf::menu::CreateGameMenu::moveUpLevelsList(CreateGameMenu *this)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  wstring awStack_50 [12];
  string asStack_44 [12];
  wstring awStack_38 [12];
  string asStack_2c [44];
  
  lVar1 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x80));
  if (0 < lVar1) {
    iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
    iVar3 = (int)lVar1;
    if (iVar3 < iVar2) {
      iVar2 = meme::BfListBoxData::getPicture(*(BfListBoxData **)(this + 0x80),0,iVar3);
      meme::BfListBoxData::getWActiveCellData((int)awStack_50);
      meme::BfListBoxData::getActiveCellData((int)asStack_44);
      meme::BfListBoxData::removeRow(*(BfListBoxData **)(this + 0x80),iVar3);
      meme::BfListBoxData::insertCellData
                (*(BfListBoxData **)(this + 0x80),0,iVar3 + -1,iVar2,16.0,16.0,-5.0,14.0);
      std::wstring::wstring(awStack_38,awStack_50);
      meme::BfListBoxData::insertCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),1,lVar1 + -1,awStack_38);
      std::wstring::~wstring(awStack_38);
      std::string::string(asStack_2c,asStack_44);
      meme::BfListBoxData::insertCellData
                ((BfListBoxData *)0x3ff0000000000000,0x3ff0000000000000,0x3ff0000000000000,
                 0x3ff0000000000000,*(undefined4 *)(this + 0x80),3,lVar1 + -1,asStack_2c);
      std::string::~string(asStack_2c);
      (**(code **)(**(int **)(this + 0x80) + 0x74))(*(int **)(this + 0x80),lVar1 + -1);
      std::string::~string(asStack_44);
      std::wstring::~wstring(awStack_50);
    }
  }
  return 1;
}


