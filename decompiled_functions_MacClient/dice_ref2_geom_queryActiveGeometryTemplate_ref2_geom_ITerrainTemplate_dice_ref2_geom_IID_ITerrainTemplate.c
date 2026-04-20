/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,dice::ref2::geom::IID_ITerrainTemplate>
 * Entry: 00856ac0
 * Naming: semantic
 */


/* dice::ref2::geom::ITerrainTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,
   dice::ref2::geom::IID_ITerrainTemplate>() */

ITerrainTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,dice::ref2::geom::IID_ITerrainTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ITerrainTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (ITerrainTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (ITerrainTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0x5a64ab1e);
  }
  return pIVar3;
}


