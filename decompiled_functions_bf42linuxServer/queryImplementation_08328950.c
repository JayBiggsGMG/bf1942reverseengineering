// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08328950


/* dice::ref2::world::SeatObjectTemplate::queryImplementation(unsigned int) */

SeatObjectTemplate * __thiscall
dice::ref2::world::SeatObjectTemplate::queryImplementation(SeatObjectTemplate *this,uint param_1)

{
  SeatObjectTemplate *pSVar1;
  
  if (param_1 != CID_SeatObjectTemplate) {
    pSVar1 = (SeatObjectTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pSVar1;
  }
  return this;
}

