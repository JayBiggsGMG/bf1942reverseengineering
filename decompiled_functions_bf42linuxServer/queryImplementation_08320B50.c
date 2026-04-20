// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08320B50


/* dice::ref2::world::PlayerControlObjectTemplate::queryImplementation(unsigned int) */

PlayerControlObjectTemplate * __thiscall
dice::ref2::world::PlayerControlObjectTemplate::queryImplementation
          (PlayerControlObjectTemplate *this,uint param_1)

{
  PlayerControlObjectTemplate *pPVar1;
  
  if (param_1 != CID_PlayerControlObjectTemplate) {
    pPVar1 = (PlayerControlObjectTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pPVar1;
  }
  return this;
}

