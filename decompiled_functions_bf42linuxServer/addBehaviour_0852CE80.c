// Original: addBehaviour
// Cleaned: addBehaviour
// Address: 0x0852CE80


/* dice::bf::ai::BotMain::addBehaviour(dice::bf::ai::BotBehaviour*, int) */

void __thiscall dice::bf::ai::BotMain::addBehaviour(BotMain *this,BotBehaviour *param_1,int param_2)

{
  _List_base<unsigned_short,std::allocator<unsigned_short>> *p_Var1;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *p_Var2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  list<unsigned_short,std::allocator<unsigned_short>> *this_00;
  uint uVar6;
  ushort local_46;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *local_44;
  _List_base<unsigned_short,std::allocator<unsigned_short>> *local_40;
  void *local_2c [7];
  
  if (param_1 == (BotBehaviour *)0x0) {
    iVar5 = *(int *)(this + 0x70);
  }
  else {
    if ((uint)(*(int *)(this + 0x68) - *(int *)(this + 100) >> 2) <= (uint)(byte)param_1[5]) {
      local_2c[0] = (void *)std::
                            __simple_alloc<std::_List_node<unsigned_short>,std::__default_alloc_template<true,0>>
                            ::allocate(1);
      *(void **)local_2c[0] = local_2c[0];
      *(void **)((int)local_2c[0] + 4) = local_2c[0];
      std::_List_base<unsigned_short,std::allocator<unsigned_short>>::clear
                ((_List_base<unsigned_short,std::allocator<unsigned_short>> *)local_2c);
      uVar4 = (byte)param_1[5] + 1;
      uVar6 = *(int *)(this + 0x68) - *(int *)(this + 100) >> 2;
      if (uVar4 < uVar6) {
        iVar5 = *(int *)(this + 0x68);
        p_Var2 = *(_List_base<unsigned_short,std::allocator<unsigned_short>> **)(this + 0x68);
        p_Var1 = (_List_base<unsigned_short,std::allocator<unsigned_short>> *)
                 (*(int *)(this + 100) + uVar4 * 4);
        local_40 = p_Var1;
        for (local_44 = p_Var1; local_44 != p_Var2; local_44 = local_44 + 4) {
          std::_List_base<unsigned_short,std::allocator<unsigned_short>>::~_List_base(local_44);
        }
        *(uint *)(this + 0x68) = *(int *)(this + 0x68) - (iVar5 - (int)p_Var1 & 0xfffffffcU);
      }
      else {
        std::
        vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
        ::_M_fill_insert((vector<std::list<unsigned_short,std::allocator<unsigned_short>>,std::allocator<std::list<unsigned_short,std::allocator<unsigned_short>>>>
                          *)(this + 100),*(undefined4 *)(this + 0x68),uVar4 - uVar6,local_2c);
      }
      std::_List_base<unsigned_short,std::allocator<unsigned_short>>::clear
                ((_List_base<unsigned_short,std::allocator<unsigned_short>> *)local_2c);
      std::__default_alloc_template<true,0>::deallocate(local_2c[0],0xc);
    }
    iVar5 = *(int *)(this + 0x70);
    if (*(int *)(iVar5 + (uint)(byte)param_1[4] * 4) == 0) {
      local_46 = (ushort)(byte)param_1[4];
      this_00 = (list<unsigned_short,std::allocator<unsigned_short>> *)
                ((uint)(byte)param_1[5] * 4 + *(int *)(this + 100));
      local_2c[0] = *(void **)this_00;
      piVar3 = (int *)std::list<unsigned_short,std::allocator<unsigned_short>>::_M_create_node
                                (this_00,&local_46);
      *piVar3 = (int)local_2c[0];
      piVar3[1] = *(int *)((int)local_2c[0] + 4);
      **(int **)((int)local_2c[0] + 4) = (int)piVar3;
      *(int **)((int)local_2c[0] + 4) = piVar3;
      iVar5 = *(int *)(this + 0x70);
    }
  }
  *(BotBehaviour **)(iVar5 + param_2 * 4) = param_1;
  *(BotBehaviour **)(*(int *)(this + 0x9c) + param_2 * 4) = param_1;
  return;
}

