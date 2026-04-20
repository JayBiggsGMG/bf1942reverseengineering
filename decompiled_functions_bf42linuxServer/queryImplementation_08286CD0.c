// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x08286CD0


/* dice::ref2::world::BFSoldierTemplate::queryImplementation(unsigned int) */

BFSoldierTemplate * __thiscall
dice::ref2::world::BFSoldierTemplate::queryImplementation(BFSoldierTemplate *this,uint param_1)

{
  BFSoldierTemplate *pBVar1;
  
  if (param_1 != CID_BFSoldierTemplate) {
    pBVar1 = (BFSoldierTemplate *)
             BundleTemplate::queryImplementation((BundleTemplate *)this,param_1);
    return pBVar1;
  }
  return this;
}

