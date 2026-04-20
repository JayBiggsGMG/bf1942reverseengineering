// Original: ObstacleTemplate
// Cleaned: ObstacleTemplate
// Address: 0x0831CED0


/* dice::ref2::world::ObstacleTemplate::ObstacleTemplate() */

void __thiscall dice::ref2::world::ObstacleTemplate::ObstacleTemplate(ObstacleTemplate *this)

{
  BundleTemplate::BundleTemplate((BundleTemplate *)this);
  *(undefined ***)this = &PTR_addRef_086ec468;
  *(undefined ***)(this + 4) = &PTR_addRef_086ec50c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ec524;
  *(undefined4 *)(this + 0x150) = 0x40a00000;
  return;
}

