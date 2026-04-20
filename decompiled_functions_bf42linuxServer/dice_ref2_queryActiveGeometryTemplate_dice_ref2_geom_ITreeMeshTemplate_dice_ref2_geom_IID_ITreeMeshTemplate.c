// Original: queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,&dice::ref2::geom::IID_ITreeMeshTemplate>
// Cleaned: IID::ITreeMeshTemplate
// Address: 0x0839BD40


/* dice::ref2::geom::ITreeMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,
   &dice::ref2::geom::IID_ITreeMeshTemplate>() */

ITreeMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::ITreeMeshTemplate,&dice::ref2::geom::IID_ITreeMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ITreeMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (ITreeMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_ITreeMeshTemplate);
    return pIVar3;
  }
  return (ITreeMeshTemplate *)0x0;
}

