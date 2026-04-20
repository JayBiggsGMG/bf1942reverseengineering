/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::SeatObject
 * Entry: 0015dd4c
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::SeatObject(dice::ref2::world::SeatObjectTemplate const*) */

void __thiscall
dice::ref2::world::SeatObject::SeatObject(SeatObject *this,SeatObjectTemplate *param_1)

{
  Bundle::Bundle((Bundle *)this,(BundleTemplate *)param_1);
  *(undefined ***)this = &PTR_addRef_00908d50;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_00908e10;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00908e60;
  *(undefined4 *)(this + 0x110) = 1;
  return;
}


