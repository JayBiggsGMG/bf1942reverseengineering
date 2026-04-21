/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>
 * Entry: 0080f838
 * Naming: semantic
 */


/* dice::ref2::world::IDistCompareLodSelectorTemplate2*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,
   dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>() */

IDistCompareLodSelectorTemplate2 *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate2,dice::ref2::world::IID_IDistCompareLodSelectorTemplate2>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistCompareLodSelectorTemplate2 *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IDistCompareLodSelectorTemplate2 *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (IDistCompareLodSelectorTemplate2 *)(**(code **)(*piVar2 + 8))(piVar2,0xc4ea);
  }
  return pIVar3;
}


