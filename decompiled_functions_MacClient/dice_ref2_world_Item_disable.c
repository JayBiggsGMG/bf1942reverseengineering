/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::disable
 * Entry: 000f28b8
 * Naming: semantic
 */


/* dice::ref2::world::Item::disable() */

void __thiscall dice::ref2::world::Item::disable(Item *this)

{
  if (this[0x11c] != (Item)0x0) {
    this[0x11c] = (Item)0x0;
    (**(code **)(*(int *)this + 0x24))(this,1,0);
  }
  return;
}


