/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Vehicle::setVehicleIcon
 * Entry: 0046c100
 * Naming: semantic
 */


/* dice::bf::menu::Vehicle::setVehicleIcon(std::string) */

void __thiscall dice::bf::menu::Vehicle::setVehicleIcon(Vehicle *this,string *param_2)

{
  string *psStack0000001c;
  menu amStack_20 [32];
  
  psStack0000001c = param_2;
  menu::set(amStack_20,*(Ref2System **)(this + 4),*(StringData **)(this + 0x44),param_2);
  std::string::assign((string *)(this + 0x38),(string *)amStack_20);
  std::string::~string((string *)amStack_20);
  this[0x48] = (Vehicle)0x1;
  return;
}


