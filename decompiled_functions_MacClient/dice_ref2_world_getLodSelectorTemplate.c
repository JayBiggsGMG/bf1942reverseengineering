/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getLodSelectorTemplate
 * Entry: 0007f47c
 * Naming: semantic
 */


/* dice::ref2::world::getLodSelectorTemplate() */

ILodSelectorTemplate * dice::ref2::world::getLodSelectorTemplate(void)

{
  ILodSelectorTemplate *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,dice::ref2::world::IID_ILodSelectorTemplate>
                     ();
  return pIVar1;
}


