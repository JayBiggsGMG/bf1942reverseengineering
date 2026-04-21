// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x084A5C10


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  BotPlacementManager *this;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      this = operator_new(8);
      dice::bf::ai::BotPlacementManager::BotPlacementManager(this);
      dice::bf::ai::BotPlacementManager::m_instance = this;
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
      return;
    }
  }
  return;
}

