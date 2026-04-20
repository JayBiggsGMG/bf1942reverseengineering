/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
 * Entry: 008791ec
 * Naming: semantic
 */


/* dice::ref2::geom::IGeometryTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,
   dice::ref2::geom::IID_IGeometryTemplate>() */

IGeometryTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IGeometryTemplate,dice::ref2::geom::IID_IGeometryTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IGeometryTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IGeometryTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (IGeometryTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0x17701fff);
  }
  return pIVar3;
}


