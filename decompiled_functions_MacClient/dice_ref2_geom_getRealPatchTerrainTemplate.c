/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::getRealPatchTerrainTemplate
 * Entry: 002ce13c
 * Naming: semantic
 */


/* dice::ref2::geom::getRealPatchTerrainTemplate() */

ITerrainTemplate * dice::ref2::geom::getRealPatchTerrainTemplate(void)

{
  ITerrainTemplate *pIVar1;
  int iVar2;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,dice::ref2::geom::IID_ITerrainTemplate>
                     ();
  if ((pIVar1 == (ITerrainTemplate *)0x0) ||
     (iVar2 = (**(code **)(*(int *)pIVar1 + 0xc))(), iVar2 != 0x3ab14e7e)) {
    pIVar1 = (ITerrainTemplate *)0x0;
  }
  return pIVar1;
}


