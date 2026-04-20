// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x082483A0


/* dice::ref2::world::FloatingBundleTemplate::queryImplementation(unsigned int) */

FloatingBundleTemplate * __thiscall
dice::ref2::world::FloatingBundleTemplate::queryImplementation
          (FloatingBundleTemplate *this,uint param_1)

{
  FloatingBundleTemplate *pFVar1;
  
  if (param_1 != CID_FloatingBundleTemplate) {
    pFVar1 = (FloatingBundleTemplate *)
             RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1)
    ;
    return pFVar1;
  }
  return this;
}

