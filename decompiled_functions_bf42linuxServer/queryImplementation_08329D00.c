// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08329D00


/* dice::ref2::world::SonarObjectTemplate::queryImplementation(unsigned int) */

SonarObjectTemplate * __thiscall
dice::ref2::world::SonarObjectTemplate::queryImplementation(SonarObjectTemplate *this,uint param_1)

{
  SonarObjectTemplate *pSVar1;
  
  if (param_1 != CID_SonarObjectTemplate) {
    pSVar1 = (SonarObjectTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pSVar1;
  }
  return this;
}

