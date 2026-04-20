// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081C0C10


/* dice::ref2::world::FreeCameraTemplate::queryImplementation(unsigned int) */

FreeCameraTemplate * __thiscall
dice::ref2::world::FreeCameraTemplate::queryImplementation(FreeCameraTemplate *this,uint param_1)

{
  FreeCameraTemplate *pFVar1;
  
  if (param_1 != CID_FreeCameraTemplate) {
    pFVar1 = (FreeCameraTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pFVar1;
  }
  return this;
}

