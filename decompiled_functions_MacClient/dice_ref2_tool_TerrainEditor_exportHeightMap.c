/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::exportHeightMap
 * Entry: 001c01f0
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::exportHeightMap(std::string const&) */

void dice::ref2::tool::TerrainEditor::exportHeightMap(string *param_1)

{
  string *psVar1;
  int *piVar2;
  string asStack_20 [32];
  
  psVar1 = (string *)(**(code **)(*bf::game + 0x7c))();
  std::string::string(asStack_20,psVar1);
  std::string::append(asStack_20);
  piVar2 = (int *)(**(code **)(*geom::heightMap + 8))(geom::heightMap,0x6c5fc3fd);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1,1,1);
  }
  std::string::~string(asStack_20);
  return;
}


