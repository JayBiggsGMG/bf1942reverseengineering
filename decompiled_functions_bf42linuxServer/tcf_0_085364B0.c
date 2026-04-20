// Original: __tcf_0
// Cleaned: tcf::0
// Address: 0x085364B0


void __tcf_0(void)

{
  Pos3 *pPVar1;
  
  for (pPVar1 = dice::bf::ai::BotMain::
                initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
                ::startPath; pPVar1 != DAT_0876a6a4; pPVar1 = pPVar1 + 0xc) {
  }
  std::__simple_alloc<dice::ref2::Pos3,std::__default_alloc_template<true,0>>::deallocate
            (dice::bf::ai::BotMain::
             initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
             ::startPath,
             (DAT_0876a6a8 -
              (int)dice::bf::ai::BotMain::
                   initPathfinding(dice::bf::ai::BotMain::Path*,dice::ref2::Pos3_const&,dice::bf::ai::PathCache,float)
                   ::startPath >> 2) * -0x55555555);
  return;
}

