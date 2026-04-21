/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::setTerrainBase
 * Entry: 003383e8
 * Naming: semantic
 */


/* dice::ref2::geom::setTerrainBase(dice::ref2::geom::ITerrain*) */

ITerrain * dice::ref2::geom::setTerrainBase(ITerrain *param_1)

{
  if (terrainBase != (ITerrain *)0x0) {
    (**(code **)(*(int *)terrainBase + 4))();
    terrainBase = (ITerrain *)0x0;
  }
  if (param_1 == (ITerrain *)0x0) {
    param_1 = (ITerrain *)(**(code **)(*classManager + 0x28))(classManager,0x173be5ff,0x5fc276fe,0);
  }
  terrainBase = param_1;
  return param_1;
}


