// Original: queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,&dice::ref2::world::IID_IDistLodSelectorTemplate>
// Cleaned: IID::IDistLodSelectorTemplate
// Address: 0x08222E10


/* dice::ref2::world::IDistLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,
   &dice::ref2::world::IID_IDistLodSelectorTemplate>() */

IDistLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,&dice::ref2::world::IID_IDistLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (IDistLodSelectorTemplate *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_IDistLodSelectorTemplate);
    return pIVar3;
  }
  return (IDistLodSelectorTemplate *)0x0;
}

