// Original: queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,&dice::ref2::geom::IID_IStandardMeshTemplate>
// Cleaned: IID::IStandardMeshTemplate
// Address: 0x0839BE60


/* dice::ref2::geom::IStandardMeshTemplate*
   dice::ref2::geom::queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,
   &dice::ref2::geom::IID_IStandardMeshTemplate>() */

IStandardMeshTemplate *
dice::ref2::geom::
queryActiveGeometryTemplate<dice::ref2::geom::IStandardMeshTemplate,&dice::ref2::geom::IID_IStandardMeshTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IStandardMeshTemplate *pIVar3;
  
  if ((geometryTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager), iVar1 != 0))
  {
    piVar2 = (int *)(**(code **)(*geometryTemplateManager + 0x1c))(geometryTemplateManager);
    pIVar3 = (IStandardMeshTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_IStandardMeshTemplate);
    return pIVar3;
  }
  return (IStandardMeshTemplate *)0x0;
}

