// Original: queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,&dice::ref2::geom::IID_ISimpleGeomTemplate>
// Cleaned: IID::ISimpleGeomTemplate
// Address: 0x0839BDD0


/* dice::ref2::geom::ISimpleGeomTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,
   &dice::ref2::geom::IID_ISimpleGeomTemplate>() */

ISimpleGeomTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,&dice::ref2::geom::IID_ISimpleGeomTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ISimpleGeomTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (ISimpleGeomTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_ISimpleGeomTemplate);
    return pIVar3;
  }
  return (ISimpleGeomTemplate *)0x0;
}

