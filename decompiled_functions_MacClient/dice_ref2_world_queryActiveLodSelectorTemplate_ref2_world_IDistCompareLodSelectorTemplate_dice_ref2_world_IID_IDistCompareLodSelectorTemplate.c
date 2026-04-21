/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,dice::ref2::world::IID_IDistCompareLodSelectorTemplate>
 * Entry: 0080f8c8
 * Naming: semantic
 */


/* dice::ref2::world::IDistCompareLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,
   dice::ref2::world::IID_IDistCompareLodSelectorTemplate>() */

IDistCompareLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,dice::ref2::world::IID_IDistCompareLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistCompareLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IDistCompareLodSelectorTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (IDistCompareLodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e9);
  }
  return pIVar3;
}


