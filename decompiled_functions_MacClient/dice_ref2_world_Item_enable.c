/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Item::enable
 * Entry: 000f2840
 * Naming: semantic
 */


/* dice::ref2::world::Item::enable() */

bool __thiscall dice::ref2::world::Item::enable(Item *this)

{
  Item IVar1;
  
  IVar1 = this[0x11c];
  if (IVar1 == (Item)0x0) {
    this[0x11c] = (Item)0x1;
    (**(code **)(*(int *)this + 0x24))(this,0,1);
    (**(code **)(*(int *)this + 0x60))(this,0);
  }
  return IVar1 == (Item)0x0;
}


