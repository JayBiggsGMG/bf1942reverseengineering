// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08297830


/* dice::ref2::world::FireArmsTemplate::queryImplementation(unsigned int) */

FireArmsTemplate * __thiscall
dice::ref2::world::FireArmsTemplate::queryImplementation(FireArmsTemplate *this,uint param_1)

{
  if ((param_1 != CID_FireArmsTemplate) && (param_1 != CID_AnimatedBundleTemplate)) {
    this = (FireArmsTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

