// Original: recieveOrder
// Cleaned: recieveOrder
// Address: 0x08528270


/* dice::bf::ai::BotMain::recieveOrder(dice::bf::ai::BotOrder*, std::list<unsigned int,
   std::allocator<unsigned int> >&) */

bool __thiscall dice::bf::ai::BotMain::recieveOrder(BotMain *this,BotOrder *param_1,list *param_2)

{
  _List_base<unsigned_int,std::allocator<unsigned_int>> *this_00;
  BotMain BVar1;
  _List_base<unsigned_int,std::allocator<unsigned_int>> *p_Var2;
  undefined4 local_7c [4];
  undefined4 local_6c [4];
  undefined4 local_5c [4];
  undefined4 local_4c;
  undefined4 local_3c;
  undefined4 local_2c;
  
  BVar1 = this[0x50];
  if (BVar1 != (BotMain)0x0) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)param_1;
    this_00 = (_List_base<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x84);
    this[0x8c] = *(BotMain *)(param_1 + 4);
    p_Var2 = this_00;
    std::_List_base<unsigned_int,std::allocator<unsigned_int>>::clear(this_00);
    local_7c[0] = **(undefined4 **)(this + 0x84);
    local_6c[0] = **(undefined4 **)param_2;
    local_5c[0] = *(undefined4 *)param_2;
    local_4c = local_5c[0];
    local_3c = local_6c[0];
    local_2c = local_7c[0];
    std::list<unsigned_int,std::allocator<unsigned_int>>::
    _M_insert_dispatch<std::_List_iterator<unsigned_int,unsigned_int&,unsigned_int*>>
              (this_00,local_7c,local_6c,local_5c,(uint)p_Var2 & 0xffffff00);
    calculateMods(this);
  }
  return BVar1 != (BotMain)0x0;
}

