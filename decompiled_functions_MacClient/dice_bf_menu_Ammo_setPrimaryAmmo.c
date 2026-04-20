/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::Ammo::setPrimaryAmmo
 * Entry: 00430d50
 * Naming: semantic
 */


/* dice::bf::menu::Ammo::setPrimaryAmmo(int, int, int) */

void __thiscall dice::bf::menu::Ammo::setPrimaryAmmo(Ammo *this,int param_1,int param_2,int param_3)

{
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_2;
  *(int *)(this + 0x10) = param_3;
  return;
}


