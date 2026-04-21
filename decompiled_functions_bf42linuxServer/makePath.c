// Original: makePath
// Cleaned: makePath
// Address: 0x085F8190


/* dice::bf::ai::AStar::makePath(dice::bf::ai::IPathBuffer&) */

int __thiscall dice::bf::ai::AStar::makePath(AStar *this,IPathBuffer *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  SearchNode *local_90;
  int *local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  int *local_7c;
  undefined4 local_78;
  int local_74;
  int local_70;
  int *local_6c;
  int *local_68;
  int *local_64;
  int local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int *local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  
  local_4c = 0;
  local_48 = 0;
  local_44 = (int *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = (int *)0x0;
  local_30 = (int *)0x0;
  local_2c = (int *)0x0;
  local_28 = 0;
  std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
  _M_initialize_map((_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                     *)&local_4c,0);
  local_90 = *(SearchNode **)(this + 0x58);
  if (local_90 != (SearchNode *)0x0) {
    do {
      if (local_34 == local_2c + -1) {
        std::deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
        _M_push_back_aux((deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                          *)&local_4c,&local_90);
      }
      else {
        if (local_34 != (int *)0x0) {
          *local_34 = (int)local_90;
        }
        local_34 = local_34 + 1;
      }
      local_90 = *(SearchNode **)(local_90 + 0x2c);
    } while (local_90 != (SearchNode *)0x0);
  }
  iVar3 = local_28 - local_38;
  iVar1 = (int)local_34 - (int)local_30;
  iVar2 = local_3c - (int)local_44;
  if (local_34 != local_44) {
    do {
      local_6c = local_34;
      if (local_34 == local_30) {
        local_6c = (int *)(*(int *)(local_28 + -4) + 0x200);
      }
      local_5c = *(int **)local_6c[-1];
      local_6c = local_34;
      if (local_34 == local_30) {
        local_6c = (int *)(*(int *)(local_28 + -4) + 0x200);
      }
      local_58 = *(int **)(local_6c[-1] + 0xc);
      local_60 = local_28;
      local_6c = local_34;
      local_68 = local_30;
      local_64 = local_2c;
      if (local_34 == local_30) {
        local_60 = local_28 + -4;
        local_68 = *(int **)(local_28 + -4);
        local_6c = local_68 + 0x80;
        local_64 = local_6c;
      }
      local_6c = local_6c + -1;
      local_54 = *(int **)(*local_6c + 8);
      (*(code *)**(undefined4 **)param_1)(param_1,&local_5c,local_28,local_28);
      if (local_34 == local_30) {
        std::deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
        _M_pop_back_aux((deque<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>
                         *)&local_4c);
      }
      else {
        local_34 = local_34 + -1;
      }
    } while (local_34 != local_44);
  }
  restoreLists(this);
  local_68 = (int *)local_40;
  local_6c = local_44;
  local_50 = local_28;
  local_7c = local_44;
  local_78 = local_40;
  local_54 = local_2c;
  local_84 = local_2c;
  local_64 = (int *)local_3c;
  local_60 = local_38;
  local_5c = local_34;
  local_74 = local_3c;
  local_70 = local_38;
  local_8c = local_34;
  local_58 = local_30;
  local_88 = local_30;
  local_80 = local_28;
  std::_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>>::
  ~_Deque_base((_Deque_base<dice::bf::ai::SearchNode*,std::allocator<dice::bf::ai::SearchNode*>> *)
               &local_4c);
  return (iVar2 >> 2) + (iVar1 >> 2) + -0x80 + (iVar3 >> 2) * 0x80;
}

