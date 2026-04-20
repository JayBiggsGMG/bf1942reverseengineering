// Original: deactivateBot
// Cleaned: deactivateBot
// Address: 0x084A0E10


/* dice::bf::ai::BotManager::deactivateBot(int) */

uint __thiscall dice::bf::ai::BotManager::deactivateBot(BotManager *this,int param_1)

{
  int *piVar1;
  AIPlayer *this_00;
  int iVar2;
  uint uVar3;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  uint local_170 [73];
  int *local_4c;
  int *local_3c;
  int *local_2c;
  
  uVar4 = 0xffffffff;
  local_2c = (int *)**(int **)(this + 0x30);
  local_3c = *(int **)(this + 0x30);
  if (local_2c != local_3c) {
    do {
      piVar1 = (int *)**(undefined4 **)(local_2c[2] * 4 + *(int *)(this + 0x20));
      iVar2 = (**(code **)(*piVar1 + 0xd8))(piVar1);
      if (iVar2 == param_1) {
        uVar4 = local_2c[2];
        local_4c = local_2c;
        iVar2 = *local_2c;
        piVar1 = (int *)local_2c[1];
        *(int **)(iVar2 + 4) = piVar1;
        *piVar1 = iVar2;
        std::__default_alloc_template<true,0>::deallocate(local_2c,0xc);
        in_ECX = extraout_ECX_00;
        break;
      }
      local_2c = (int *)*local_2c;
      local_3c = *(int **)(this + 0x30);
      in_ECX = extraout_ECX;
    } while (local_2c != local_3c);
  }
  uVar3 = 0xffffffff;
  if (uVar4 != 0xffffffff) {
    local_3c = *(int **)(this + 0x34);
    puVar5 = local_170;
    iVar2 = uVar4 * 4;
    uVar6 = in_ECX;
    local_170[0] = uVar4;
    local_4c = (int *)std::list<unsigned_int,std::allocator<unsigned_int>>::_M_create_node
                                ((list<unsigned_int,std::allocator<unsigned_int>> *)(this + 0x34),
                                 puVar5);
    *local_4c = (int)local_3c;
    local_4c[1] = *(int *)((int)local_3c + 4);
    **(int **)((int)local_3c + 4) = (int)local_4c;
    *(int **)((int)local_3c + 4) = local_4c;
    this_00 = (AIPlayer *)
              (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x20) + iVar2) + 0xb4))
                        ((int *)**(undefined4 **)(*(int *)(this + 0x20) + iVar2),puVar5,in_ECX,uVar6
                        );
    AIPlayer::setPlayer(this_00,(IPlayer *)0x0);
    (**(code **)(*(int *)**(undefined4 **)(*(int *)(this + 0x20) + iVar2) + 0xcc))
              ((int *)**(undefined4 **)(*(int *)(this + 0x20) + iVar2),1);
    iVar2 = (**(code **)(*(int *)**(undefined4 **)(iVar2 + *(int *)(this + 0x20)) + 0xac))
                      ((int *)**(undefined4 **)(iVar2 + *(int *)(this + 0x20)));
    *(undefined4 *)(iVar2 * 4 + *(int *)(this + 0x38)) = 0xffffffff;
    uVar3 = uVar4;
  }
  return uVar3;
}

