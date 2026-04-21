// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08270760


/* dice::ref2::world::AnimatedBundleTemplate::queryImplementation(unsigned int) */

AnimatedBundleTemplate * __thiscall
dice::ref2::world::AnimatedBundleTemplate::queryImplementation
          (AnimatedBundleTemplate *this,uint param_1)

{
  AnimatedBundleTemplate *pAVar1;
  
  if (param_1 != CID_AnimatedBundleTemplate) {
    pAVar1 = (AnimatedBundleTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pAVar1;
  }
  return this;
}

