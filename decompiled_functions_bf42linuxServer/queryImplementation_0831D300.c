// Original: queryImplementation
// Cleaned: queryImplementation
// Address: 0x0831D300


/* dice::ref2::world::ObstacleTemplate::queryImplementation(unsigned int) */

ObstacleTemplate * __thiscall
dice::ref2::world::ObstacleTemplate::queryImplementation(ObstacleTemplate *this,uint param_1)

{
  ObstacleTemplate *pOVar1;
  
  if (param_1 != CID_ObstacleTemplate) {
    pOVar1 = (ObstacleTemplate *)BundleTemplate::queryImplementation((BundleTemplate *)this,param_1)
    ;
    return pOVar1;
  }
  return this;
}

