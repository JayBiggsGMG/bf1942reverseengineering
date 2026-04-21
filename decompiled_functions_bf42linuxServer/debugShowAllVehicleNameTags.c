// Original: debugShowAllVehicleNameTags
// Cleaned: debugShowAllVehicleNameTags
// Address: 0x080CE8B0


/* dice::bf::Setup::debugShowAllVehicleNameTags(bool) */

void __thiscall dice::bf::Setup::debugShowAllVehicleNameTags(Setup *this,bool param_1)

{
  if (*(int *)(this + 0xbc) != 0) {
    *(bool *)*(int *)(this + 0xbc) = param_1;
  }
  return;
}

