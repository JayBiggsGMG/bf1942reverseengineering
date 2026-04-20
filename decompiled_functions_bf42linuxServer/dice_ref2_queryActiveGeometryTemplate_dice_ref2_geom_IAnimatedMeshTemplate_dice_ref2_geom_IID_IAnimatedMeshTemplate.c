// Original: queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,&dice::ref2::geom::IID_IAnimatedMeshTemplate>
// Cleaned: IID::IAnimatedMeshTemplate
// Address: 0x0839BCB0


/* dice::ref2::geom::IAnimatedMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,
   &dice::ref2::geom::IID_IAnimatedMeshTemplate>() */

IAnimatedMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IAnimatedMeshTemplate,&dice::ref2::geom::IID_IAnimatedMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IAnimatedMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (IAnimatedMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_IAnimatedMeshTemplate);
    return pIVar3;
  }
  return (IAnimatedMeshTemplate *)0x0;
}

