/*
 * Program: Battlefield 1942
 * Function: dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,dice::ref2::geom::IID_ITreeMeshTemplate>
 * Entry: 0086a100
 * Naming: semantic
 */


/* dice::ref2::geom::ITreeMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,
   dice::ref2::geom::IID_ITreeMeshTemplate>() */

ITreeMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,dice::ref2::geom::IID_ITreeMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ITreeMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (ITreeMeshTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))();
    pIVar3 = (ITreeMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xe1e1e7fb);
  }
  return pIVar3;
}


