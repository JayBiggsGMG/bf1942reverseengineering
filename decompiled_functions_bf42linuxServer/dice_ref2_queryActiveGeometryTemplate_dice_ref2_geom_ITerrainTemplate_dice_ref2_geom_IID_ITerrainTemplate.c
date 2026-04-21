// Original: queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,&dice::ref2::geom::IID_ITerrainTemplate>
// Cleaned: IID::ITerrainTemplate
// Address: 0x083D4C60


/* dice::ref2::geom::ITerrainTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,
   &dice::ref2::geom::IID_ITerrainTemplate>() */

ITerrainTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ITerrainTemplate,&dice::ref2::geom::IID_ITerrainTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ITerrainTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (ITerrainTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_ITerrainTemplate);
    return pIVar3;
  }
  return (ITerrainTemplate *)0x0;
}

