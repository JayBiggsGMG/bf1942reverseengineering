/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Spring::Spring
 * Entry: 0004f148
 * Naming: semantic
 */


/* dice::ref2::world::Spring::Spring(dice::ref2::world::SpringTemplate const*) */

void __thiscall dice::ref2::world::Spring::Spring(Spring *this,SpringTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_008f49d0;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008f4a90;
  this[0x10b] = (Spring)0x0;
  this[0x10c] = (Spring)0x0;
  this[0x10d] = (Spring)0x0;
  *(undefined4 *)(this + 0x110) = 0;
  *(undefined4 *)(this + 0x114) = 0xffffffff;
  *(undefined4 *)(this + 0x118) = 0xffffffff;
  (**(code **)(*(int *)this + 0x24))(this,0x1000,0);
  return;
}


