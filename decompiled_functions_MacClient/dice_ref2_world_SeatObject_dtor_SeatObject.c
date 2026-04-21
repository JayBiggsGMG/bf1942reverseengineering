/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObject::~SeatObject
 * Entry: 00827894
 * Naming: semantic
 */


/* dice::ref2::world::SeatObject::~SeatObject() */

void __thiscall dice::ref2::world::SeatObject::~SeatObject(SeatObject *this)

{
  *(undefined ***)(this + 0x10c) = &PTR_addRef_00908e60;
  *(undefined ***)this = &PTR_addRef_009092e8;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_009093a8;
  SimpleObject::~SimpleObject((SimpleObject *)this);
  return;
}


