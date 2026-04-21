// Original: queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,&dice::ref2::geom::IID_IScaleable>
// Cleaned: IID::IScaleable
// Address: 0x0839BEF0


/* dice::ref2::geom::IScaleable*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,
   &dice::ref2::geom::IID_IScaleable>() */

IScaleable *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,&dice::ref2::geom::IID_IScaleable>(void)

{
  int iVar1;
  int *piVar2;
  IScaleable *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (IScaleable *)(**(code **)(*piVar2 + 8))(piVar2,IID_IScaleable);
    return pIVar3;
  }
  return (IScaleable *)0x0;
}

