/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::saveRoadMap
 * Entry: 001beb40
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::saveRoadMap() */

undefined8 dice::ref2::tool::TerrainEditor::saveRoadMap(void)

{
  string *psVar2;
  undefined8 uVar1;
  
  if (mCellMap == (CellMap *)0x0) {
    uVar1 = 0;
  }
  else {
    psVar2 = (string *)(**(code **)(*bf::game + 0x7c))();
    uVar1 = bf::ai::CellMap::save8BitRawFile(mCellMap,psVar2);
  }
  return uVar1;
}


