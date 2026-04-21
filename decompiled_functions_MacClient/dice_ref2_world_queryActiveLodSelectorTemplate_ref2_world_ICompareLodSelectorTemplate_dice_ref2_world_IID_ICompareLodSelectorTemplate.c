/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,dice::ref2::world::IID_ICompareLodSelectorTemplate>
 * Entry: 0080f958
 * Naming: semantic
 */


/* dice::ref2::world::ICompareLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,
   dice::ref2::world::IID_ICompareLodSelectorTemplate>() */

ICompareLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,dice::ref2::world::IID_ICompareLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ICompareLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (ICompareLodSelectorTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (ICompareLodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e8);
  }
  return pIVar3;
}


