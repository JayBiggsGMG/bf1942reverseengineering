/*
 * Program: Battlefield 1942
 * Function: dice::bf::Setup::debugShowAllVehicleNameTags
 * Entry: 005de694
 * Naming: semantic
 */


/* dice::bf::Setup::debugShowAllVehicleNameTags(__bool8) */

void __thiscall dice::bf::Setup::debugShowAllVehicleNameTags(Setup *this,undefined1 param_2)

{
  if (*(undefined1 **)(this + 0x100) == (undefined1 *)0x0) {
    return;
  }
  **(undefined1 **)(this + 0x100) = param_2;
  return;
}


