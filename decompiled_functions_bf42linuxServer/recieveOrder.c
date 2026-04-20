// Original: recieveOrder
// Cleaned: recieveOrder
// Address: 0x08528210


/* dice::bf::ai::BotMain::recieveOrder(dice::bf::ai::BotOrder*) */

bool __thiscall dice::bf::ai::BotMain::recieveOrder(BotMain *this,BotOrder *param_1)

{
  BotMain BVar1;
  
  BVar1 = this[0x50];
  if (BVar1 != (BotMain)0x0) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)param_1;
    this[0x8c] = *(BotMain *)(param_1 + 4);
    std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear
              ((_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x84));
    calculateMods(this);
  }
  return BVar1 != (BotMain)0x0;
}

