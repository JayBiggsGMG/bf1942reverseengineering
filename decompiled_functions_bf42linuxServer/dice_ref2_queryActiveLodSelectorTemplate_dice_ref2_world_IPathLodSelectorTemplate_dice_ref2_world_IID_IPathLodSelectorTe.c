// Original: queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,&dice::ref2::world::IID_IPathLodSelectorTemplate>
// Cleaned: IID::IPathLodSelectorTemplate
// Address: 0x08222F50


/* dice::ref2::world::IPathLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,
   &dice::ref2::world::IID_IPathLodSelectorTemplate>() */

IPathLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,&dice::ref2::world::IID_IPathLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IPathLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (IPathLodSelectorTemplate *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_IPathLodSelectorTemplate);
    return pIVar3;
  }
  return (IPathLodSelectorTemplate *)0x0;
}

