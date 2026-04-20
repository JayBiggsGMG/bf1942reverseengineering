/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::LensFlare::clear
 * Entry: 0008d488
 * Naming: semantic
 */


/* dice::ref2::world::LensFlare::clear() */

void __thiscall dice::ref2::world::LensFlare::clear(LensFlare *this)

{
  Flare *this_00;
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(this + 0x15c);
      puVar1 != (undefined4 *)(*(int *)(this + 0x15c) + *(int *)(this + 0x160) * 4);
      puVar1 = puVar1 + 1) {
    this_00 = (Flare *)*puVar1;
    if (this_00 != (Flare *)0x0) {
      Flare::~Flare(this_00);
      operator_delete(this_00);
    }
  }
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x110) = 0;
  return;
}


