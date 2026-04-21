// Original: queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,&dice::ref2::world::IID_IDistCompareLodSelectorTemplate>
// Cleaned: IID::IDistCompareLodSelectorTemplate
// Address: 0x08222EB0


/* dice::ref2::world::IDistCompareLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,
   &dice::ref2::world::IID_IDistCompareLodSelectorTemplate>() */

IDistCompareLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,&dice::ref2::world::IID_IDistCompareLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistCompareLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (IDistCompareLodSelectorTemplate *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_IDistCompareLodSelectorTemplate);
    return pIVar3;
  }
  return (IDistCompareLodSelectorTemplate *)0x0;
}

