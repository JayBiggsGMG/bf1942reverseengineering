/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>
 * Entry: 00869f38
 * Naming: semantic
 */


/* dice::ref2::geom::IScaleable*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,
   dice::ref2::geom::IID_IScaleable>() */

IScaleable *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IScaleable,dice::ref2::geom::IID_IScaleable>(void)

{
  int iVar1;
  int *piVar2;
  IScaleable *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IScaleable *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (IScaleable *)(**(code **)(*piVar2 + 8))(piVar2,0xebc881fa);
  }
  return pIVar3;
}


