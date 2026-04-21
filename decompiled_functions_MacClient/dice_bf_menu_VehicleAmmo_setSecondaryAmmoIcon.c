/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::VehicleAmmo::setSecondaryAmmoIcon
 * Entry: 00435c24
 * Naming: semantic
 */


/* dice::bf::menu::VehicleAmmo::setSecondaryAmmoIcon(std::string) */

void __thiscall
dice::bf::menu::VehicleAmmo::setSecondaryAmmoIcon(VehicleAmmo *this,undefined8 param_2)

{
  char cVar1;
  menu amStack_20 [32];
  
  cVar1 = std::operator==(param_2,this + 0x34);
  if (cVar1 == '\0') {
    menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x40),(string *)param_2)
    ;
    std::string::assign((string *)(this + 0x34),(string *)amStack_20);
    std::string::~string((string *)amStack_20);
    this[0x4c] = (VehicleAmmo)0x1;
  }
  return;
}


