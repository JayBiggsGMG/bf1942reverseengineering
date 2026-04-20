/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::resetPathfinding
 * Entry: 006ffcb4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::resetPathfinding() */

void __thiscall dice::bf::ai::BotMain::resetPathfinding(BotMain *this)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(this + 0x188);
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x70));
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  iVar1 = *(int *)(this + 0x18c);
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x70));
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  iVar1 = *(int *)(this + 400);
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x70));
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  iVar1 = *(int *)(this + 0x194);
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x70));
  std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::clear
            ((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
              *)(iVar1 + 0x88));
  *(undefined4 *)(iVar1 + 0xc) = 3;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined4 *)(iVar1 + 0xa0) = 0;
  setActiveCache(this,0);
  puVar2 = *(undefined4 **)(this + 0x208);
  *puVar2 = 0;
  puVar2[1] = 0;
  return;
}


