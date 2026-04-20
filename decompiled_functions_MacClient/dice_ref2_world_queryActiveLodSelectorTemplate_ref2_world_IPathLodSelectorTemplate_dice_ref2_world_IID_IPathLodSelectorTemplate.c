/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,dice::ref2::world::IID_IPathLodSelectorTemplate>
 * Entry: 0080f7a8
 * Naming: semantic
 */


/* dice::ref2::world::IPathLodSelectorTemplate*
   dice::ref2::world::queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,
   dice::ref2::world::IID_IPathLodSelectorTemplate>() */

IPathLodSelectorTemplate *
dice::ref2::world::
queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,dice::ref2::world::IID_IPathLodSelectorTemplate>
          (void)

{
  int iVar1;
  int *piVar2;
  IPathLodSelectorTemplate *pIVar3;
  
  if ((lodSelectorTemplateManager == (int *)0x0) ||
     (iVar1 = (**(code **)(*lodSelectorTemplateManager + 0x1c))(), iVar1 == 0)) {
    pIVar3 = (IPathLodSelectorTemplate *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*lodSelectorTemplateManager + 0x1c))();
    pIVar3 = (IPathLodSelectorTemplate *)(**(code **)(*piVar2 + 8))(piVar2,0xc4e7);
  }
  return pIVar3;
}


