/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::loadNewBrush
 * Entry: 001bdc04
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::loadNewBrush(std::string const&) */

undefined8 dice::ref2::tool::TerrainEditor::loadNewBrush(string *param_1)

{
  int iVar2;
  char cVar3;
  undefined8 uVar1;
  
  iVar2 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
  freeMarkerObjects(iVar2);
  geom::HeightMap::clear((HeightMap *)&mBrush);
  cVar3 = geom::HeightMap::load((HeightMap *)&mBrush,param_1);
  if (cVar3 == '\0') {
    uVar1 = 0;
  }
  else {
    iVar2 = geom::HeightMap::getSizeX((HeightMap *)&mBrush);
    cVar3 = initMarkerObjects(iVar2);
    if (cVar3 == '\0') {
      uVar1 = 0;
    }
    else {
      std::string::assign((string *)&mDefaultBrush,param_1);
      mFirst = 1;
      uVar1 = 1;
    }
  }
  return uVar1;
}


