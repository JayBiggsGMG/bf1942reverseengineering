/*
 * Program: Battlefield 1942
 * Function: dice::ref2::tool::TerrainEditor::initRoamTerrain
 * Entry: 001bcf94
 * Naming: semantic
 */


/* dice::ref2::tool::TerrainEditor::initRoamTerrain(std::string const&) */

void dice::ref2::tool::TerrainEditor::initRoamTerrain(string *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*geom::terrainBase + 8))(geom::terrainBase,0x492fe0fe);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))();
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,0x5a64ab1e), piVar1 != (int *)0x0)) {
      geom::setTerrainBase((ITerrain *)0x0);
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_1);
      (**(code **)(*piVar1 + 0x18))(piVar1);
    }
  }
  return;
}


