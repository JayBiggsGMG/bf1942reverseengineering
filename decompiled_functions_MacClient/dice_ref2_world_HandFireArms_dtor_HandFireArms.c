/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::HandFireArms::~HandFireArms
 * Entry: 0081f404
 * Naming: semantic
 */


/* dice::ref2::world::HandFireArms::~HandFireArms() */

void __thiscall dice::ref2::world::HandFireArms::~HandFireArms(HandFireArms *this)

{
  *(undefined ***)this = &PTR_addRef_008fde18;
  *(undefined ***)(this + 0x6c) = &PTR_addRef_008fded8;
  *(undefined ***)(this + 0x10c) = &PTR_addRef_008fdf30;
  *(undefined ***)(this + 0x2b0) = &PTR_addRef_008fdfb4;
  FireArms::~FireArms((FireArms *)this);
  return;
}


