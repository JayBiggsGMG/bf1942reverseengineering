/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ServerInfo::hideServerInfo
 * Entry: 004fe3bc
 * Naming: semantic
 */


/* dice::bf::menu::ServerInfo::hideServerInfo() */

undefined8 __thiscall dice::bf::menu::ServerInfo::hideServerInfo(ServerInfo *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (**(code **)(**(int **)(this + 0xc) + 0x84))();
  iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0xc));
  iVar3 = meme::BfListBoxData::getVisibleCount(*(BfListBoxData **)(this + 0xc));
  if (iVar2 - iVar1 <= iVar3) {
    meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0xc),iVar2 - iVar1);
  }
  iVar1 = (**(code **)(**(int **)(this + 0x14) + 0x84))();
  iVar2 = meme::BfListBoxData::getNumberOfRows(*(BfListBoxData **)(this + 0x14));
  iVar3 = meme::BfListBoxData::getVisibleCount(*(BfListBoxData **)(this + 0x14));
  if (iVar2 - iVar1 <= iVar3) {
    meme::BfListBoxData::setScrollIndex(*(BfListBoxData **)(this + 0x14),iVar2 - iVar1);
  }
  return 1;
}


