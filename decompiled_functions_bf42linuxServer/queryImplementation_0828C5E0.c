// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0828C5E0


/* dice::ref2::world::ControlPointTemplate::queryImplementation(unsigned int) */

ControlPointTemplate * __thiscall
dice::ref2::world::ControlPointTemplate::queryImplementation
          (ControlPointTemplate *this,uint param_1)

{
  if ((param_1 != CID_ControlPointTemplate) && (param_1 != CID_AnimatedBundleTemplate)) {
    this = (ControlPointTemplate *)
           BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
  }
  return this;
}

