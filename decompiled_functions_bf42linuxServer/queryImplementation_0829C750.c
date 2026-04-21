// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0829C750


/* dice::ref2::world::HandFireArmsTemplate::queryImplementation(unsigned int) */

HandFireArmsTemplate * __thiscall
dice::ref2::world::HandFireArmsTemplate::queryImplementation
          (HandFireArmsTemplate *this,uint param_1)

{
  if (((param_1 != CID_HandFireArmsTemplate) && (param_1 != CID_FireArmsTemplate)) &&
     (param_1 != CID_AnimatedBundleTemplate)) {
    this = (HandFireArmsTemplate *)
           BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

