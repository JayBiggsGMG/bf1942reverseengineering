// Original: queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
// Cleaned: IID::IGeometryTemplate
// Address: 0x0837EEA0


/* dice::ref2::geom::IGeometryTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,
   &dice::ref2::geom::IID_IGeometryTemplate>() */

IGeometryTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,&dice::ref2::geom::IID_IGeometryTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IGeometryTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (IGeometryTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0x17701fff);
    return pIVar3;
  }
  return (IGeometryTemplate *)0x0;
}

