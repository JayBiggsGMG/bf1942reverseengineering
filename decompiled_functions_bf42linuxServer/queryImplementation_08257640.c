// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08257640


/* dice::ref2::world::SpringTemplate::queryImplementation(unsigned int) */

SpringTemplate * __thiscall
dice::ref2::world::SpringTemplate::queryImplementation(SpringTemplate *this,uint param_1)

{
  SpringTemplate *pSVar1;
  
  if (param_1 != CID_SpringTemplate) {
    pSVar1 = (SpringTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pSVar1;
  }
  return this;
}

