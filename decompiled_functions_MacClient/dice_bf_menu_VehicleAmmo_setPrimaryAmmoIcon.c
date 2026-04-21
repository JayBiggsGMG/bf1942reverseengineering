/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::setPrimaryAmmoIcon
 * Entry: 00435ba4
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::setPrimaryAmmoIcon(std::string) */

void __thiscall
dice::bf::menu::VehicleAmmo::setPrimaryAmmoIcon(VehicleAmmo *this,undefined8 param_2)

{
  char cVar1;
  menu amStack_20 [32];
  
  cVar1 = std::operator==(param_2,this + 0x14);
  if (cVar1 == '\0') {
    menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x20),(string *)param_2)
    ;
    std::string::assign((string *)(this + 0x14),(string *)amStack_20);
    std::string::~string((string *)amStack_20);
    this[0x28] = (VehicleAmmo)0x1;
  }
  return;
}


