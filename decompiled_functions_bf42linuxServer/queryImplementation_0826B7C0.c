// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0826B7C0


/* dice::ref2::world::ActiveKitPartTemplate::queryImplementation(unsigned int) */

ActiveKitPartTemplate * __thiscall
dice::ref2::world::ActiveKitPartTemplate::queryImplementation
          (ActiveKitPartTemplate *this,uint param_1)

{
  if ((param_1 != CID_ActiveKitPartTemplate) && (param_1 != CID_KitPartTemplate)) {
    this = (ActiveKitPartTemplate *)
           BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

