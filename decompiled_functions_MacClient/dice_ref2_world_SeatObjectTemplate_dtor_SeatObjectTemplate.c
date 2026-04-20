/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::SeatObjectTemplate::~SeatObjectTemplate
 * Entry: 008214f8
 * Naming: semantic
 */


/* dice::ref2::world::SeatObjectTemplate::~SeatObjectTemplate() */

void __thiscall dice::ref2::world::SeatObjectTemplate::~SeatObjectTemplate(SeatObjectTemplate *this)

{
  *(undefined ***)this = &PTR_addRef_00908c2c;
  *(undefined ***)(this + 4) = &PTR_addRef_00908c8c;
  *(undefined ***)(this + 0x178) = &PTR_addRef_00908ce8;
  *(undefined ***)(this + 400) = &PTR_addRef_00908d28;
  std::string::~string((string *)(this + 0x1a8));
  std::string::~string((string *)(this + 0x19c));
  BundleTemplate::~BundleTemplate((BundleTemplate *)this);
  operator_delete(this);
  return;
}


