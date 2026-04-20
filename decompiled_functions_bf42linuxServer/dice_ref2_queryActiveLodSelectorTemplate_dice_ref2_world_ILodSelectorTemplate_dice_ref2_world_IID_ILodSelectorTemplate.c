// Original: queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
// Cleaned: IID::ILodSelectorTemplate
// Address: 0x08222DC0


/* dice::ref2::world::ILodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,
   &dice::ref2::world::IID_ILodSelectorTemplate>() */

ILodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ILodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (ILodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,IID_ILodSelectorTemplate);
    return pIVar3;
  }
  return (ILodSelectorTemplate *)0x0;
}

