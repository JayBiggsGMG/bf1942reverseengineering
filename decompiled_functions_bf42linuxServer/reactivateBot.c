// Original: reactivateBot
// Cleaned: reactivateBot
// Address: 0x084A0C10


/* dice::bf::ai::BotManager::reactivateBot(dice::ref2::world::IPlayer*, int, std::string const&) */

undefined4 __thiscall
dice::bf::ai::BotManager::reactivateBot
          (BotManager *this,IPlayer *param_1,int param_2,string *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  AIPlayer *this_00;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint in_stack_fffffe6c;
  vector<int,std::allocator<int>> *pvVar7;
  vector<int,std::allocator<int>> *pvVar8;
  undefined4 local_180 [5];
  int *local_16c;
  int local_5c;
  undefined1 local_40 [4];
  int *local_3c;
  int *local_2c;
  
  iVar2 = std::__distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
                    (**(undefined4 **)(this + 0x34),*(undefined4 **)(this + 0x34),
                     in_stack_fffffe6c & 0xffff0000);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    local_3c = (int *)**(int **)(this + 0x34);
    piVar5 = (int *)**(undefined4 **)(local_3c[2] * 4 + *(int *)(this + 0x20));
    local_2c = local_3c;
    this_00 = (AIPlayer *)(**(code **)(*piVar5 + 0xb4))(piVar5);
    AIPlayer::setPlayer(this_00,param_1);
    piVar5 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
    (**(code **)(*piVar5 + 0xc0))(piVar5,param_2);
    piVar5 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
    (**(code **)(*piVar5 + 0xc4))(piVar5,param_3);
    piVar5 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
    (**(code **)(*piVar5 + 0xcc))(piVar5,0);
    pvVar7 = (vector<int,std::allocator<int>> *)(this + 0x38);
    piVar5 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
    uVar4 = (**(code **)(*piVar5 + 0xac))(piVar5);
    uVar6 = *(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2;
    if (uVar6 < uVar4) {
      local_180[0] = 0xffffffff;
      if (uVar4 < (uint)(*(int *)(this + 0x3c) - *(int *)(this + 0x38) >> 2)) {
        std::vector<int,std::allocator<int>>::erase
                  (local_40,pvVar7,uVar4 * 4 + *(int *)(this + 0x38),*(undefined4 *)(this + 0x3c));
      }
      else {
        std::vector<int,std::allocator<int>>::_M_fill_insert
                  (pvVar7,*(undefined4 *)(this + 0x3c),uVar4 - uVar6,local_180);
      }
    }
    *(int *)(uVar4 * 4 + *(int *)(this + 0x38)) = local_2c[2];
    local_5c = *(int *)(this + 0x30);
    pvVar8 = pvVar7;
    local_3c = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x30),
                                 (uint *)(local_2c + 2));
    *local_3c = local_5c;
    local_3c[1] = *(int *)(local_5c + 4);
    **(int **)(local_5c + 4) = (int)local_3c;
    *(int **)(local_5c + 4) = local_3c;
    puVar1 = *(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
    piVar5 = (int *)(**(code **)(**(int **)(this + 0x48) + 0x30))
                              (*(undefined4 *)(this + 0x48),param_2,pvVar7,pvVar8);
    (**(code **)(*piVar5 + 0xc))(piVar5,*puVar1);
    local_16c = local_2c;
    iVar2 = *local_2c;
    piVar5 = (int *)local_2c[1];
    *(int **)(iVar2 + 4) = piVar5;
    *piVar5 = iVar2;
    std::__default_alloc_template<true,0>::deallocate(local_2c,0xc);
    uVar3 = 1;
  }
  return uVar3;
}

