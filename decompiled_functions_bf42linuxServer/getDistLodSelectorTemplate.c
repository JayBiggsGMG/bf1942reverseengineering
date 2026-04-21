// Original: getDistLodSelectorTemplate
// Cleaned: getDistLodSelectorTemplate
// Address: 0x08220970


/* dice::ref2::world::getDistLodSelectorTemplate() */

void dice::ref2::world::getDistLodSelectorTemplate(void)

{
  queryActiveLodSelectorTemplate<dice::ref2::world::IDistLodSelectorTemplate,&dice::ref2::world::IID_IDistLodSelectorTemplate>
            ();
  return;
}

