/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::addWeaponIcon
 * Entry: 008246e4
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::addWeaponIcon(std::string) */

void __thiscall dice::ref2::world::KitTemplate::addWeaponIcon(KitTemplate *this,string *param_2)

{
  std::__list_imp<std::string,std::allocator<std::string>>::push_back
            ((__list_imp<std::string,std::allocator<std::string>> *)(this + 0x1dc),param_2);
  return;
}


