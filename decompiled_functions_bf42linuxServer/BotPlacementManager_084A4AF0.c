// Original: ~BotPlacementManager
// Cleaned: BotPlacementManager
// Address: 0x084A4AF0


/* dice::bf::ai::BotPlacementManager::~BotPlacementManager() */

void __thiscall dice::bf::ai::BotPlacementManager::~BotPlacementManager(BotPlacementManager *this)

{
  _List_base<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> *this_00;
  
  if (m_instance == this) {
    m_instance = (BotPlacementManager *)0x0;
  }
  if (this != (BotPlacementManager *)0x0) {
    this_00 = (_List_base<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>> *)
              (this + 8);
    while (this != (BotPlacementManager *)this_00) {
      this_00 = this_00 + -4;
      std::_List_base<dice::bf::ai::BotPlacement,std::allocator<dice::bf::ai::BotPlacement>>::clear
                (this_00);
      std::__default_alloc_template<true,0>::deallocate(*(void **)this_00,0x2c);
    }
  }
  return;
}

