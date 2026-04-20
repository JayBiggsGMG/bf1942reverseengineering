// Original: ~LevelManager
// Cleaned: LevelManager
// Address: 0x0845EA70


/* dice::bf::menu::LevelManager::~LevelManager() */

void __thiscall dice::bf::menu::LevelManager::~LevelManager(LevelManager *this)

{
  std::_List_base<dice::bf::menu::Level*,std::allocator<dice::bf::menu::Level*>>::clear
            ((_List_base<dice::bf::menu::Level*,std::allocator<dice::bf::menu::Level*>> *)
             (this + 0x10));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0x10),0xc);
  std::_List_base<std::string,std::allocator<std::string>>::clear
            ((_List_base<std::string,std::allocator<std::string>> *)(this + 0xc));
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 0xc),0xc);
  std::_List_base<dice::bf::menu::Level*,std::allocator<dice::bf::menu::Level*>>::clear
            ((_List_base<dice::bf::menu::Level*,std::allocator<dice::bf::menu::Level*>> *)(this + 8)
            );
  std::__default_alloc_template<true,0>::deallocate(*(void **)(this + 8),0xc);
  return;
}

