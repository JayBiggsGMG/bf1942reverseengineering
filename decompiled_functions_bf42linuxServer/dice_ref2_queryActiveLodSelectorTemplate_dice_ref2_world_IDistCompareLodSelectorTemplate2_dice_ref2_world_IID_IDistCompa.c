// Original: queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,&dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>
// Cleaned: IID::IDistCompareLodSelectorTemplate2
// Address: 0x08222F00


/* dice::ref2::world::IDistCompareLodSelectorTemplate2*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,
   &dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>() */

IDistCompareLodSelectorTemplate2 *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,&dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistCompareLodSelectorTemplate2 *pIVar3;
  
  if ((lodSelectorTemplateManager != (int *)0x0) &&
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager),
     iVar1 != 0)) {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))(lodSelectorTemplateManager);
    pIVar3 = (IDistCompareLodSelectorTemplate2 *)
             (**(code **)(*piVar2 + 8))(piVar2,IID_IDistCompareLodSelectorTemplate2);
    return pIVar3;
  }
  return (IDistCompareLodSelectorTemplate2 *)0x0;
}

