// Original: deactivateBotFromPlayerId
// Cleaned: deactivateBotFromPlayerId
// Address: 0x084A0F60


/* dice::bf::ai::BotManager::deactivateBotFromPlayerId(int) */

int * __thiscall dice::bf::ai::BotManager::deactivateBotFromPlayerId(BotManager *this,int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  AIPlayer *pAVar6;
  int *piVar7;
  int *local_1b8;
  int *local_1b4;
  int *local_1b0;
  int *local_17c;
  int *local_7c;
  int *local_6c;
  int *local_5c;
  int *local_4c;
  int *local_3c;
  int *local_2c;
  
  piVar4 = (int *)(**(code **)(*(int *)this + 0x1c))(this,param_1);
  if (piVar4 == (int *)0x0) {
    return (int *)0xffffffff;
  }
  local_1b0 = (int *)(**(code **)(*piVar4 + 0xe0))(piVar4);
  local_4c = (int *)**(int **)(this + 0x30);
  local_7c = *(int **)(this + 0x30);
  piVar5 = local_4c;
  local_6c = local_4c;
  if (local_4c != local_7c) {
    piVar7 = (int *)local_4c[2];
    piVar2 = local_4c;
    while ((local_6c = piVar2, piVar7 != local_1b0 &&
           (local_6c = (int *)*piVar2, piVar5 = piVar2, local_6c != local_7c))) {
      piVar7 = (int *)local_6c[2];
      piVar2 = local_6c;
      piVar5 = local_1b0;
    }
  }
  local_3c = local_6c;
  local_2c = local_6c;
  local_5c = local_7c;
  if (local_6c == local_7c) {
    cVar3 = (**(code **)(*piVar4 + 0xbc))(piVar4);
    if (cVar3 != '\0') {
      local_6c = (int *)**(int **)(this + 0x2c);
      local_17c = *(int **)(this + 0x2c);
      local_4c = local_6c;
      if (local_6c != local_17c) {
        piVar5 = (int *)local_6c[2];
        while ((piVar5 != local_1b0 && (local_4c = (int *)*local_4c, local_4c != local_17c))) {
          piVar5 = (int *)local_4c[2];
        }
      }
      local_2c = local_4c;
      if (local_4c != local_17c) {
        local_5c = local_4c;
        piVar5 = (int *)local_4c[1];
        iVar1 = *local_4c;
        *piVar5 = iVar1;
        *(int **)(iVar1 + 4) = piVar5;
        piVar7 = piVar5;
        local_3c = local_17c;
        std::__default_alloc_template<true,0>::deallocate(local_4c,0xc);
        local_1b8 = local_1b0;
        local_5c = *(int **)(this + 0x34);
        local_6c = (int *)iVar1;
        local_6c = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                    ((list<unsigned_int,std::allocator<unsigned_int>> *)
                                     (this + 0x34),(uint *)&local_1b8);
        *local_6c = (int)local_5c;
        local_6c[1] = *(int *)((int)local_5c + 4);
        **(int **)((int)local_5c + 4) = (int)local_6c;
        *(int **)((int)local_5c + 4) = local_6c;
        (**(code **)(*piVar4 + 0xcc))(piVar4,1,piVar5,piVar7);
        pAVar6 = (AIPlayer *)(**(code **)(*piVar4 + 0xb4))(piVar4);
        AIPlayer::setPlayer(pAVar6,(IPlayer *)0x0);
        goto LAB_084a1078;
      }
    }
    local_1b0 = (int *)0xffffffff;
  }
  else {
    (**(code **)(*piVar4 + 0xcc))(piVar4,1,piVar5,piVar5);
    pAVar6 = (AIPlayer *)(**(code **)(*piVar4 + 0xb4))(piVar4);
    AIPlayer::setPlayer(pAVar6,(IPlayer *)0x0);
    local_5c = local_2c;
    piVar4 = (int *)local_2c[1];
    iVar1 = *local_2c;
    *piVar4 = iVar1;
    *(int **)(iVar1 + 4) = piVar4;
    std::__default_alloc_template<true,0>::deallocate(local_2c,0xc);
    local_1b4 = local_1b0;
    local_5c = *(int **)(this + 0x34);
    local_6c = (int *)iVar1;
    piVar4 = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                              ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x34),
                               (uint *)&local_1b4);
    *piVar4 = (int)local_5c;
    piVar4[1] = *(int *)((int)local_5c + 4);
    **(int **)((int)local_5c + 4) = (int)piVar4;
    *(int **)((int)local_5c + 4) = piVar4;
LAB_084a1078:
    *(undefined4 *)(param_1 * 4 + *(int *)(this + 0x38)) = 0xffffffff;
  }
  return local_1b0;
}

