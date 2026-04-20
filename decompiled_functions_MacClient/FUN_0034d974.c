/*
 * Program: Battlefield 1942
 * Function: FUN_0034d974
 * Entry: 0034d974
 * Naming: address-based
 */


undefined8 FUN_0034d974(int param_1)

{
  float fVar1;
  CloudLayer *this;
  
  if (*(int *)(param_1 + 0x1c) == 1) {
    fVar1 = **(float **)(param_1 + 0x20);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (dice::ref2::fx::mySky == 0) {
      this = (CloudLayer *)0x0;
    }
    else {
      this = *(CloudLayer **)(dice::ref2::fx::mySky + 0xc);
    }
    dice::ref2::fx::CloudLayer::setTexScale(this,fVar1);
  }
  return 0;
}


