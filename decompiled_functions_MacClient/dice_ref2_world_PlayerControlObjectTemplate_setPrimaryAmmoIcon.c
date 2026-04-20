/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoIcon
 * Entry: 00823ef4
 * Naming: semantic
 */


/* dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoIcon(std::string) */

void __thiscall
dice::ref2::world::PlayerControlObjectTemplate::setPrimaryAmmoIcon
          (PlayerControlObjectTemplate *this,string *param_2)

{
  std::string::operator=((string *)(this + 500),param_2);
  return;
}


