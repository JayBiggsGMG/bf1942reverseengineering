/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::clearRoadMap
 * Entry: 001bebb0
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::clearRoadMap() */

void dice::ref2::tool::TerrainEditor::clearRoadMap(void)

{
  int iVar1;
  int iVar2;
  CellMap *this;
  string asStack_20 [32];
  
  if (mCellMap != (CellMap *)0x0) {
    (**(code **)(*(int *)mCellMap + 4))();
  }
  this = operator_new(0x54);
  iVar2 = bf::ai::MapPos::mSizeXInBits;
  iVar1 = bf::ai::MapPos::mSizeZInBits;
  if (this != (CellMap *)0x0) {
    std::string::string(asStack_20,"roadMap");
    bf::ai::CellMap::CellMap(this,asStack_20,0,0,6,iVar2,iVar1);
    mCellMap = this;
    std::string::~string(asStack_20);
    this = mCellMap;
  }
  mCellMap = this;
  clearRoad2Markers();
  return;
}


