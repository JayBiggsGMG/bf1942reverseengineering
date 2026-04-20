// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0829EAD0


/* dice::ref2::world::KitTemplate::queryImplementation(unsigned int) */

KitTemplate * __thiscall
dice::ref2::world::KitTemplate::queryImplementation(KitTemplate *this,uint param_1)

{
  if ((param_1 != CID_KitTemplate) && (param_1 != CID_ItemTemplate)) {
    this = (KitTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

