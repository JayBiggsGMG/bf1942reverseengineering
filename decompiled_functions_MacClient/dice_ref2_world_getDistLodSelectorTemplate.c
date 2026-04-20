/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getDistLodSelectorTemplate
 * Entry: 0007f49c
 * Naming: semantic
 */


/* dice::ref2::world::getDistLodSelectorTemplate() */

IDistLodSelectorTemplate * dice::ref2::world::getDistLodSelectorTemplate(void)

{
  IDistLodSelectorTemplate *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,dice::ref2::world::IID_IDistLodSelectorTemplate>
                     ();
  return pIVar1;
}


