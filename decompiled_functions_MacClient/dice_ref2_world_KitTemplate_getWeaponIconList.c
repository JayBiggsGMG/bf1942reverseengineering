/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::KitTemplate::getWeaponIconList
 * Entry: 0089d3e0
 * Naming: semantic
 */


/* dice::ref2::world::KitTemplate::getWeaponIconList() */

void dice::ref2::world::KitTemplate::getWeaponIconList(void)

{
  __list_imp<std::string,std::allocator<std::string>> *p_Var1;
  int in_r4;
  
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter(SUB84(_p_Var1,0));
  std::__list_imp<std::string,std::allocator<std::string>>::
  init<std::__list_deleter<std::string,std::allocator<std::string>>::generic_iterator<(__bool8)1>>
            (_p_Var1,*(undefined4 *)(in_r4 + 0x1e4),in_r4 + 0x1e0);
  return;
}


