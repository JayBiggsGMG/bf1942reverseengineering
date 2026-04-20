/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::SoldierAmmo::setPrimaryAmmo
 * Entry: 00433850
 * Naming: semantic
 */


/* dice::bf::menu::SoldierAmmo::setPrimaryAmmo(int, int, int) */

void __thiscall
dice::bf::menu::SoldierAmmo::setPrimaryAmmo(SoldierAmmo *this,int param_1,int param_2,int param_3)

{
  int iStack0000001c;
  int iStack00000020;
  int iStack00000024;
  
  iStack0000001c = param_1;
  iStack00000020 = param_2;
  iStack00000024 = param_3;
  Ammo::setPrimaryAmmo(*(Ammo **)(this + 8),param_1,param_2,param_3);
  return;
}


