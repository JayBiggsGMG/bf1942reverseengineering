// Original: getLodSelectorTemplate
// Cleaned: getLodSelectorTemplate
// Address: 0x08220960


/* dice::ref2::world::getLodSelectorTemplate() */

void dice::ref2::world::getLodSelectorTemplate(void)

{
  queryActiveLodSelectorTemplate<dice::ref2::world::ILodSelectorTemplate,&dice::ref2::world::IID_ILodSelectorTemplate>
            ();
  return;
}

