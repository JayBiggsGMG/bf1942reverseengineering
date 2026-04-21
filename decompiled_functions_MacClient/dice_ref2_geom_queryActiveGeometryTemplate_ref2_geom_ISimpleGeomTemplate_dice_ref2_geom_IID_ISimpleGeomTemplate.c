/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,dice::ref2::geom::IID_ISimpleGeomTemplate>
 * Entry: 0086a068
 * Naming: semantic
 */


/* dice::ref2::geom::ISimpleGeomTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,
   dice::ref2::geom::IID_ISimpleGeomTemplate>() */

ISimpleGeomTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ISimpleGeomTemplate,dice::ref2::geom::IID_ISimpleGeomTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ISimpleGeomTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (ISimpleGeomTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (ISimpleGeomTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0x6a48b0fe);
  }
  return pIVar3;
}


