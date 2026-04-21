// Original: __static_initialization_and_destruction_0
// Cleaned: destruction::0
// Address: 0x08652B00


/* __static_initialization_and_destruction_0(int, int) */

void __static_initialization_and_destruction_0(int param_1,int param_2)

{
  spawnChoice *psVar1;
  pair *ppVar2;
  
  if (param_2 == 0xffff) {
    if (param_1 == 1) {
      std::ios_base::Init::Init((Init *)&std::__ioinit);
      dice::bf::ai::BotSpawner::m_kitWeightVector = (pair *)0x0;
      DAT_0876d7c4 = (pair *)0x0;
      DAT_0876d7c8 = 0;
      dice::bf::ai::BotSpawner::m_pointWeightVector = (spawnChoice *)0x0;
      DAT_0876d7d0 = (spawnChoice *)0x0;
      DAT_0876d7d4 = 0;
    }
    psVar1 = dice::bf::ai::BotSpawner::m_pointWeightVector;
    if (param_1 == 0) {
      for (; psVar1 != DAT_0876d7d0; psVar1 = psVar1 + 0xc) {
      }
      std::__simple_alloc<dice::bf::ai::spawnChoice,std::__default_alloc_template<true,0>>::
      deallocate(dice::bf::ai::BotSpawner::m_pointWeightVector,
                 (DAT_0876d7d4 - (int)dice::bf::ai::BotSpawner::m_pointWeightVector >> 2) *
                 -0x55555555);
    }
    ppVar2 = dice::bf::ai::BotSpawner::m_kitWeightVector;
    if (param_1 == 0) {
      for (; ppVar2 != DAT_0876d7c4; ppVar2 = ppVar2 + 8) {
      }
      std::__simple_alloc<std::pair<float,dice::bf::KitType>,std::__default_alloc_template<true,0>>
      ::deallocate(dice::bf::ai::BotSpawner::m_kitWeightVector,
                   DAT_0876d7c8 - (int)dice::bf::ai::BotSpawner::m_kitWeightVector >> 3);
    }
    if (param_1 == 0) {
      std::ios_base::Init::~Init((Init *)&std::__ioinit);
    }
  }
  return;
}

