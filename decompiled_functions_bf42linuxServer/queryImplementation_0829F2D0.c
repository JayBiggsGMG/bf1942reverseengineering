// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0829F2D0


/* dice::ref2::world::KitPartTemplate::queryImplementation(unsigned int) */

KitPartTemplate * __thiscall
dice::ref2::world::KitPartTemplate::queryImplementation(KitPartTemplate *this,uint param_1)

{
  KitPartTemplate *pKVar1;
  
  if (param_1 != CID_KitPartTemplate) {
    pKVar1 = (KitPartTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pKVar1;
  }
  return this;
}

