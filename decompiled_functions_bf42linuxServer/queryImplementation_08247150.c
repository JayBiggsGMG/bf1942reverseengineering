// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08247150


/* dice::ref2::world::EngineTemplate::queryImplementation(unsigned int) */

EngineTemplate * __thiscall
dice::ref2::world::EngineTemplate::queryImplementation(EngineTemplate *this,uint param_1)

{
  EngineTemplate *pEVar1;
  
  if (param_1 != CID_EngineTemplate) {
    pEVar1 = (EngineTemplate *)
             RotationalBundleTemplate::queryImplementation((RotationalBundleTemplate *)this,param_1)
    ;
    return pEVar1;
  }
  return this;
}

