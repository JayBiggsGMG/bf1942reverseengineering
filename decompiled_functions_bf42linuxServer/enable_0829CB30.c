// Original: enable
// Cleaned: enable
// Address: 0x0829CB30


/* dice::ref2::world::Item::enable() */

bool __thiscall dice::ref2::world::Item::enable(Item *this)

{
  Item IVar1;
  
  IVar1 = this[0x114];
  if (IVar1 == (Item)0x0) {
    this[0x114] = (Item)0x1;
    (**(code **)(*(int *)this + 0x2c))(this,0,1);
    (**(code **)(*(int *)this + 0x68))(this,0);
  }
  return IVar1 == (Item)0x0;
}

