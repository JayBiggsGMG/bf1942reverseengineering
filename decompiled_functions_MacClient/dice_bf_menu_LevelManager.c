/*
 * Program: Battlefield 1942
 * Function: dice::bf::menu::LevelManager::LevelManager
 * Entry: 004c0b94
 * Naming: semantic
 */


/* dice::bf::menu::LevelManager::LevelManager() */

void __thiscall dice::bf::menu::LevelManager::LevelManager(LevelManager *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 8));
  std::__list_deleter<std::string,std::allocator<std::string>>::__list_deleter
            ((__list_deleter<std::string,std::allocator<std::string>> *)(this + 0x14));
  std::__list_deleter<void_const*,std::allocator<void_const*>>::__list_deleter
            ((__list_deleter<void_const*,std::allocator<void_const*>> *)(this + 0x20));
  levelManager = this;
  return;
}


