/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getPatchTerrainTemplate
 * Entry: 002ce11c
 * Naming: semantic
 */


/* dice::ref2::geom::getPatchTerrainTemplate() */

ITerrainTemplate * dice::ref2::geom::getPatchTerrainTemplate(void)

{
  ITerrainTemplate *pIVar1;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,dice::ref2::geom::IID_ITerrainTemplate>
                     ();
  return pIVar1;
}


