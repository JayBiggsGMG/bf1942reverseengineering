/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::IID_IStandardMeshTemplate>
 * Entry: 00869fd0
 * Naming: semantic
 */


/* dice::ref2::geom::IStandardMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,
   dice::ref2::geom::IID_IStandardMeshTemplate>() */

IStandardMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,dice::ref2::geom::IID_IStandardMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IStandardMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IStandardMeshTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (IStandardMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0x43b6c2fe);
  }
  return pIVar3;
}


