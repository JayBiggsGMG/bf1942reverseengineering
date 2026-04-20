/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::enable
 * Entry: 001bfdbc
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::enable() */

void dice::ref2::tool::TerrainEditor::enable(void)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  CellMap *this;
  string asStack_20 [32];
  
  mWentActive = (undefined1)((ulonglong)(LZCOUNT((uint)mIsActive) << 0x20) >> 0x25);
  mIsActive = 1;
  mFirst = 1;
  uVar2 = bf::Setup::getWorldSize();
  if ((uVar2 & 0xffffffff) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    for (; (uVar2 & 0xffffffff) != 0; uVar2 = (uVar2 << 0x20) >> 0x21) {
      iVar3 = iVar3 + 1;
    }
    iVar3 = iVar3 + -1;
  }
  bf::ai::MapPos::setSizeInBits(iVar3,0,iVar3);
  this = mCellMap;
  if ((mCellMap == (CellMap *)0x0) &&
     (this = operator_new(0x54), iVar1 = bf::ai::MapPos::mSizeXInBits,
     iVar3 = bf::ai::MapPos::mSizeZInBits, this != (CellMap *)0x0)) {
    std::string::string(asStack_20,"roadMap");
    bf::ai::CellMap::CellMap(this,asStack_20,0,0,6,iVar1,iVar3);
    mCellMap = this;
    std::string::~string(asStack_20);
    this = mCellMap;
  }
  mCellMap = this;
  return;
}


