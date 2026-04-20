/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
 * Entry: 0080fa78
 * Naming: semantic
 */


/* dice::ref2::world::ILodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,
   dice::ref2::world::IID_ILodSelectorTemplate>() */

ILodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  ILodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (ILodSelectorTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (ILodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e3);
  }
  return pIVar3;
}


