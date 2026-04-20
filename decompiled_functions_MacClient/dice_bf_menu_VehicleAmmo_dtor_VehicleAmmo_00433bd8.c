/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::~VehicleAmmo
 * Entry: 00433bd8
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::~VehicleAmmo() */

void __thiscall dice::bf::menu::VehicleAmmo::~VehicleAmmo(VehicleAmmo *this)

{
  *(undefined ***)this = &PTR__VehicleAmmo_0092ad78;
  std::string::~string((string *)(this + 0x34));
  std::string::~string((string *)(this + 0x14));
  IMenuObject::~IMenuObject((IMenuObject *)this);
  operator_delete(this);
  return;
}


