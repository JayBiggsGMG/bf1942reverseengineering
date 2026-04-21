/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getCompareLodSelectorTemplate
 * Entry: 0007f4bc
 * Naming: semantic
 */


/* dice::ref2::world::getCompareLodSelectorTemplate() */

ICompareLodSelectorTemplate * dice::ref2::world::getCompareLodSelectorTemplate(void)

{
  ICompareLodSelectorTemplate *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::ICompareLodSelectorTemplate,dice::ref2::world::IID_ICompareLodSelectorTemplate>
                     ();
  return pIVar1;
}


