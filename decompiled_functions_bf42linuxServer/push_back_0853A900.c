// Original: push_back
// Cleaned: push::back
// Address: 0x0853A900


/* dice::bf::ai::BotMain::Path::push_back(dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::BotMain::Path::push_back(Path *this,MapPos *param_1)

{
  deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this_00;
  
  if (*(int *)(this + 0xc) == 0) {
    this_00 = (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(this + 0x70);
  }
  else {
    if (*(int *)(this + 0xc) != 1) {
      return;
    }
    this_00 = (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(this + 0x98);
  }
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::push_back(this_00,param_1);
  return;
}

