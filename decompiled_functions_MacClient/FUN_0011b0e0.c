/*
 * Program: Battlefield 1942
 * Function: FUN_0011b0e0
 * Entry: 0011b0e0
 * Naming: address-based
 */


undefined8 FUN_0011b0e0(int param_1)

{
  AreaObject *this;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined1 *)(param_1 + 0xa0) = 0;
    this = (AreaObject *)FUN_0011afa4();
    dice::ref2::world::AreaObject::addAbsolutePoint(this);
  }
  return 0;
}


