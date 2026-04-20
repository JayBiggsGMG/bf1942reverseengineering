// Original: queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,&dice::ref2::world::IID_ICompareLodSelectorTemplate>
// Cleaned: IID::ICompareLodSelectorTemplate
// Address: 0x08222E60


/* dice::ref2::world::ICompareLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,
   &dice::ref2::world::IID_ICompareLodSelectorTemplate>() */

ICompareLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,&dice::ref2::world::IID_ICompareLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ICompareLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (ICompareLodSelectorTemplate *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_ICompareLodSelectorTemplate);
    return pIVar3;
  }
  return (ICompareLodSelectorTemplate *)0x0;
}

