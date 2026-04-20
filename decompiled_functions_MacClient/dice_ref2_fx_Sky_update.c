/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::Sky::update
 * Entry: 0035761c
 * Naming: semantic
 */


/* dice::ref2::fx::Sky::update(float) */

void __thiscall dice::ref2::fx::Sky::update(Sky *this,float param_1)

{
  CloudLayer *this_00;
  double dVar1;
  
  dVar1 = (double)param_1;
  for (this_00 = *(CloudLayer **)(this + 0x18); this_00 != (CloudLayer *)0x0;
      this_00 = *(CloudLayer **)(this_00 + 0x7c)) {
    CloudLayer::update(this_00,(float)dVar1);
  }
  return;
}


