/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::ToolTipManager::getActiveToolTipList
 * Entry: 0089d31c
 * Naming: semantic
 */


/* dice::bf::menu::ToolTipManager::getActiveToolTipList() */

void dice::bf::menu::ToolTipManager::getActiveToolTipList(void)

{
  __list_imp<void_const*,std::allocator<void_const*>> *p_Var1;
  int in_r4;
  
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter(SUB84(_p_Var1,0));
  std::__list_imp<void_const*,std::allocator<void_const*>>::
  init<std::__list_deleter<void_const*,std::allocator<void_const*>>::generic_iterator<(__bool8)1>>
            (_p_Var1,*(undefined4 *)(in_r4 + 0x1c4),in_r4 + 0x1c0);
  return;
}


