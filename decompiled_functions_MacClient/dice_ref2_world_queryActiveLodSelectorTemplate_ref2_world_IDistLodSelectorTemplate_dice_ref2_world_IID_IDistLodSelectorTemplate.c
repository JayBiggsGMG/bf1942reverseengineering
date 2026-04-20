/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,dice::ref2::world::IID_IDistLodSelectorTemplate>
 * Entry: 0080f9e8
 * Naming: semantic
 */


/* dice::ref2::world::IDistLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,
   dice::ref2::world::IID_IDistLodSelectorTemplate>() */

IDistLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,dice::ref2::world::IID_IDistLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IDistLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IDistLodSelectorTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (IDistLodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e5);
  }
  return pIVar3;
}


