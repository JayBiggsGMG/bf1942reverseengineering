// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08258E20


/* dice::ref2::world::WingTemplate::queryImplementation(unsigned int) */

WingTemplate * __thiscall
dice::ref2::world::WingTemplate::queryImplementation(WingTemplate *this,uint param_1)

{
  WingTemplate *pWVar1;
  
  if (param_1 != CID_WingTemplate) {
    pWVar1 = (WingTemplate *)
             RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1)
    ;
    return pWVar1;
  }
  return this;
}

