// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x082989F0


/* dice::ref2::world::FireArmsBundleTemplate::queryImplementation(unsigned int) */

FireArmsBundleTemplate * __thiscall
dice::ref2::world::FireArmsBundleTemplate::queryImplementation
          (FireArmsBundleTemplate *this,uint param_1)

{
  FireArmsBundleTemplate *pFVar1;
  
  if (param_1 != CID_FireArmsBundleTemplate) {
    pFVar1 = (FireArmsBundleTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pFVar1;
  }
  return this;
}

