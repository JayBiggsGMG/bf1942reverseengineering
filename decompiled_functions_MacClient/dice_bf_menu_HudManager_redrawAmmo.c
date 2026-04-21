/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::HudManager::redrawAmmo
 * Entry: 004494ec
 * Naming: semantic
 */


/* dice::bf::menu::HudManager::redrawAmmo() */

void __thiscall dice::bf::menu::HudManager::redrawAmmo(HudManager *this)

{
  VehicleAmmo::redrawAmmoIcon(*(VehicleAmmo **)(*(int *)(this + 0xc) + 8));
  return;
}


