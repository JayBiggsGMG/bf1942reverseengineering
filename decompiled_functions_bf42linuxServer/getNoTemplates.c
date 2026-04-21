// Original: getNoTemplates
// Cleaned: getNoTemplates
// Address: 0x081B0960


/* dice::ref2::world::BundleTemplate::getNoTemplates() const */

int __thiscall dice::ref2::world::BundleTemplate::getNoTemplates(BundleTemplate *this)

{
  return *(int *)(this + 0x144) - *(int *)(this + 0x140) >> 2;
}

