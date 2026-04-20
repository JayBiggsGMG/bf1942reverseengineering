/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotMain::recieveOrder
 * Entry: 006fb1a4
 * Naming: semantic
 */


/* dice::bf::ai::BotMain::recieveOrder(dice::bf::ai::BotOrder*) */

bool __thiscall dice::bf::ai::BotMain::recieveOrder(BotMain *this,BotOrder *param_1)

{
  BotMain BVar1;
  undefined1 auStack_20 [4];
  undefined4 local_1c;
  BotMain *local_18 [6];
  
  BVar1 = this[0x50];
  if (BVar1 != (BotMain)0x0) {
    local_18[0] = this + 0x88;
    *(undefined4 *)(this + 0x44) = *(undefined4 *)param_1;
    this[0x9c] = *(BotMain *)(param_1 + 4);
    local_1c = *(undefined4 *)(this + 0x8c);
    std::__list_deleter<unsigned_int,std::allocator<unsigned_int>>::erase
              (auStack_20,(longlong)(int)this + 0x84,&local_1c,local_18);
    calculateMods(this);
  }
  return BVar1 != (BotMain)0x0;
}


