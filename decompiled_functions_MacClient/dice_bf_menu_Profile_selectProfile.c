/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Profile::selectProfile
 * Entry: 004f7870
 * Naming: semantic
 */


/* dice::bf::menu::Profile::selectProfile() */

undefined8 __thiscall dice::bf::menu::Profile::selectProfile(Profile *this)

{
  int iVar2;
  int iVar3;
  longlong lVar1;
  string asStack_50 [12];
  string asStack_44 [68];
  
  if (bfMenu[0x55a] == (BfMenu)0x0) {
    meme::BfListBoxData::getActiveCellData((int)asStack_50);
    GeneralOptions::setPlayerName(*(GeneralOptions **)(menuManager + 0xc),asStack_50);
    std::string::~string(asStack_50);
    meme::BfListBoxData::getActiveCellData((int)asStack_44);
    std::string::assign((string *)(this + 0x1c),asStack_44);
    std::string::~string(asStack_44);
    iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x38));
    iVar3 = meme::BfListBoxData::getActiveRow(*(BfListBoxData **)(this + 0x38));
    if (iVar3 < iVar2) {
      saveProfile(this);
      BfMenu::playMenuHighLight(bfMenu);
    }
    else {
      lVar1 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x38));
      (**(code **)(**(int **)(this + 0x38) + 0x74))(*(int **)(this + 0x38),lVar1 + -1);
    }
  }
  return 1;
}


