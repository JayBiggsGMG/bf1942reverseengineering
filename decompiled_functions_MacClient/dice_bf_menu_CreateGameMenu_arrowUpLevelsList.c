/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::CreateGameMenu::arrowUpLevelsList
 * Entry: 004b4280
 * Naming: semantic
 */


/* dice::bf::menu::CreateGameMenu::arrowUpLevelsList() */

void __thiscall dice::bf::menu::CreateGameMenu::arrowUpLevelsList(CreateGameMenu *this)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(this + 0x7c) + 8);
  iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x7c));
  if (iVar1 < iVar2) {
    selectLevel(this);
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 0x80) + 8);
    iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x80));
    if (iVar1 < iVar2) {
      selectSelectedLevel(this);
    }
  }
  return;
}


