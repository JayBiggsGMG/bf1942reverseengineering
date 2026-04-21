/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getPathLodSelectorTemplate
 * Entry: 0007f51c
 * Naming: semantic
 */


/* dice::ref2::world::getPathLodSelectorTemplate() */

IPathLodSelectorTemplate * dice::ref2::world::getPathLodSelectorTemplate(void)

{
  IPathLodSelectorTemplate *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::IPathLodSelectorTemplate,dice::ref2::world::IID_IPathLodSelectorTemplate>
                     ();
  return pIVar1;
}


