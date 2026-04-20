// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0821EF90


/* dice::ref2::world::LodObjectTemplate::queryImplementation(unsigned int) */

LodObjectTemplate * __thiscall
dice::ref2::world::LodObjectTemplate::queryImplementation(LodObjectTemplate *this,uint param_1)

{
  LodObjectTemplate *pLVar1;
  
  if (param_1 != CID_LodObjectTemplate) {
    pLVar1 = (LodObjectTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pLVar1;
  }
  return this;
}

