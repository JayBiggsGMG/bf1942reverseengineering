/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,dice::ref2::geom::IID_IAnimatedMeshTemplate>
 * Entry: 0086a198
 * Naming: semantic
 */


/* dice::ref2::geom::IAnimatedMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,
   dice::ref2::geom::IID_IAnimatedMeshTemplate>() */

IAnimatedMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,dice::ref2::geom::IID_IAnimatedMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IAnimatedMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IAnimatedMeshTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (IAnimatedMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xd73939f);
  }
  return pIVar3;
}


