// Original: getRealPatchTerrainTemplate
// Cleaned: getRealPatchTerrainTemplate
// Address: 0x083D2DB0


/* dice::ref2::geom::getRealPatchTerrainTemplate() */

ITerrainTemplate * dice::ref2::geom::getRealPatchTerrainTemplate(void)

{
  ITerrainTemplate *pIVar1;
  int iVar2;
  
  pIVar1 = queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,&dice::ref2::geom::IID_ITerrainTemplate>
                     ();
  if ((pIVar1 != (ITerrainTemplate *)0x0) &&
     (iVar2 = (**(code **)(*(int *)pIVar1 + 0xc))(pIVar1), iVar2 == CID_PatchTerrainTemplate)) {
    return pIVar1;
  }
  return (ITerrainTemplate *)0x0;
}

