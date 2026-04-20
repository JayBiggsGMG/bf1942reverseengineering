// Original: resetPathfinding
// Cleaned: resetPathfinding
// Address: 0x0852DC80


/* dice::bf::ai::BotMain::resetPathfinding() */

void __thiscall dice::bf::ai::BotMain::resetPathfinding(BotMain *this)

{
  int iVar1;
  undefined4 *puVar2;
  deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *this_00;
  
  iVar1 = *(int *)(this + 0x148);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x70));
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x98));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  iVar1 = *(int *)(this + 0x14c);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x70));
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x98));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  iVar1 = *(int *)(this + 0x150);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x70));
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x98));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  iVar1 = *(int *)(this + 0x154);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear
            ((deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x70));
  this_00 = (deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>> *)(iVar1 + 0x98);
  std::deque<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>>::clear(this_00);
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xc0) = 0;
  setActiveCache(this_00,this,0);
  puVar2 = *(undefined4 **)(this + 0x1c0);
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}

