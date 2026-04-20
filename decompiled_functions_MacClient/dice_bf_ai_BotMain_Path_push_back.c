/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::Path::push_back
 * Entry: 008e3608
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::Path::push_back(dice::bf::ai::MapPos const&) */

void __thiscall dice::bf::ai::BotMain::Path::push_back(Path *this,MapPos *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 0xc);
  if (iVar1 == 1) {
    std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
    push_back((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
               *)(this + 0x88),param_1);
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    std::__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>::
    push_back((__deque_deleter<dice::bf::ai::MapPos,std::allocator<dice::bf::ai::MapPos>,(__bool8)0>
               *)(this + 0x70),param_1);
  }
  return;
}


