// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x081E9BB0


/* dice::ref2::world::EffectBundleTemplate::queryImplementation(unsigned int) */

EffectBundleTemplate * __thiscall
dice::ref2::world::EffectBundleTemplate::queryImplementation
          (EffectBundleTemplate *this,uint param_1)

{
  EffectBundleTemplate *pEVar1;
  
  if (param_1 != CID_EffectBundleTemplate) {
    pEVar1 = (EffectBundleTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pEVar1;
  }
  return this;
}

