/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::getDistCompareLodSelectorTemplate
 * Entry: 0007f4dc
 * Naming: semantic
 */


/* dice::ref2::world::getDistCompareLodSelectorTemplate() */

IDistCompareLodSelectorTemplate * dice::ref2::world::getDistCompareLodSelectorTemplate(void)

{
  IDistCompareLodSelectorTemplate *pIVar1;
  
  pIVar1 = queryActiveLodSelectorTemplate<dice::ref2::world::IDistCompareLodSelectorTemplate,dice::ref2::world::IID_IDistCompareLodSelectorTemplate>
                     ();
  return pIVar1;
}


