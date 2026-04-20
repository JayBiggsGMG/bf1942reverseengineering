// Original: ~SpringTemplate
// Cleaned: SpringTemplate
// Address: 0x082575C0


/* dice::ref2::world::SpringTemplate::~SpringTemplate() */

void __thiscall dice::ref2::world::SpringTemplate::~SpringTemplate(SpringTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_086db628;
  *(undefined ***)(this + 4) = &PTR_addRef_086db6cc;
  *(undefined ***)(this + 0x138) = &PTR_addRef_086db6e4;
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  return;
}

