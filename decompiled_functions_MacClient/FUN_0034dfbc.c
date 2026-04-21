/*
 * Program: Battlefield 1942
 * Function: FUN_0034dfbc
 * Entry: 0034dfbc
 * Naming: address-based
 */


undefined8 FUN_0034dfbc(int param_1)

{
  float fVar1;
  float fVar2;
  CloudLayer *this;
  
  if (*(int *)(param_1 + 0x1c) == 2) {
    fVar1 = **(float **)(param_1 + 0x20);
    fVar2 = **(float **)(param_1 + 0x24);
    *(undefined1 *)(param_1 + 0xa0) = 0;
    if (dice::ref2::fx::mySky == 0) {
      this = (CloudLayer *)0x0;
    }
    else {
      this = *(CloudLayer **)(dice::ref2::fx::mySky + 0xc);
    }
    dice::ref2::fx::CloudLayer::setTexPos(this,fVar1,fVar2);
  }
  return 0;
}


