// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08272360


/* dice::ref2::world::AreaObjectTemplate::queryImplementation(unsigned int) */

AreaObjectTemplate * __thiscall
dice::ref2::world::AreaObjectTemplate::queryImplementation(AreaObjectTemplate *this,uint param_1)

{
  AreaObjectTemplate *pAVar1;
  
  if (param_1 != CID_AreaObjectTemplate) {
    pAVar1 = (AreaObjectTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pAVar1;
  }
  return this;
}

