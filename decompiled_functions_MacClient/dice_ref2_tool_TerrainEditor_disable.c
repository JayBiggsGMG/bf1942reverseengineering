/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::disable
 * Entry: 001bfef8
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::disable() */

void dice::ref2::tool::TerrainEditor::disable(void)

{
  int iVar1;
  
  clearRoadMarkers();
  iVar1 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
  freeMarkerObjects(iVar1);
  geom::HeightMap::clear((HeightMap *)&mBrush);
  mIsActive = 0;
  return;
}


