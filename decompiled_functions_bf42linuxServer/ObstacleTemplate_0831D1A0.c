// Original: ~ObstacleTemplate
// Cleaned: ObstacleTemplate
// Address: 0x0831D1A0


/* dice::ref2::world::ObstacleTemplate::~ObstacleTemplate() */

void __thiscall dice::ref2::world::ObstacleTemplate::~ObstacleTemplate(ObstacleTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086ec468;
  *(undefined ***)(this + 4) = &PTR_addRef_086ec50c;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086ec524;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  return;
}

