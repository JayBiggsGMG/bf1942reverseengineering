// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081E04A0


/* dice::ref2::world::RotationalBundleTemplate::queryImplementation(unsigned int) */

RotationalBundleTemplate * __thiscall
dice::ref2::world::RotationalBundleTemplate::queryImplementation
          (RotationalBundleTemplate *this,uint param_1)

{
  RotationalBundleTemplate *pRVar1;
  
  if (param_1 != CID_RotationalBundleTemplate) {
    pRVar1 = (RotationalBundleTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pRVar1;
  }
  return this;
}

