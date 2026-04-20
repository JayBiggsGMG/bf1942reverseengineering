// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081AF330


/* dice::ref2::world::BundleTemplate::queryImplementation(unsigned int) */

BundleTemplate * __thiscall
dice::ref2::world::BundleTemplate::queryImplementation(BundleTemplate *this,uint param_1)

{
  if ((param_1 != CID_BundleTemplate) && (param_1 != CID_SimpleObjectTemplate)) {
    this = (BundleTemplate *)((param_1 != CID_ObjectTemplate) - 1 & (uint)this);
  }
  return this;
}

