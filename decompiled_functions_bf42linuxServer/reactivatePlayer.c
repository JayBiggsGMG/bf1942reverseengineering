// Original: reactivatePlayer
// Cleaned: reactivatePlayer
// Address: 0x082689B0


/* dice::ref2::world::PlayerManager::reactivatePlayer(int) */

undefined4 dice::ref2::world::PlayerManager::reactivatePlayer(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  IPlayer **ppIVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 local_54;
  int local_50;
  int local_4c [4];
  int *local_3c [4];
  int *local_2c;
  
  std::
  _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
  ::find((int *)local_3c);
  uVar2 = 0;
  local_2c = local_3c[0];
  if (local_3c[0] != *(int **)(param_1 + 0x38)) {
    local_4c[0] = *(int *)(param_1 + 0xc);
    ppIVar3 = (IPlayer **)(local_3c[0] + 5);
    local_3c[0] = *(int **)(param_1 + 0x38);
    local_3c[0] = (int *)std::
                         list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                         ::_M_create_node((list<dice::ref2::world::IPlayer*,std::allocator<dice::ref2::world::IPlayer*>>
                                           *)(param_1 + 0xc),ppIVar3);
    *local_3c[0] = local_4c[0];
    local_3c[0][1] = *(int *)(local_4c[0] + 4);
    **(int **)(local_4c[0] + 4) = (int)local_3c[0];
    *(int **)(local_4c[0] + 4) = local_3c[0];
    local_54 = (**(code **)(*(int *)local_2c[5] + 0x48))((int *)local_2c[5]);
    puVar5 = &local_54;
    local_50 = local_2c[5];
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
    ::insert_unique((pair *)local_4c);
    puVar4 = &stack0x00000008;
    std::
    _Rb_tree<int,std::pair<int_const,dice::ref2::world::IPlayer*>,std::_Select1st<std::pair<int_const,dice::ref2::world::IPlayer*>>,std::less<int>,std::allocator<std::pair<int_const,dice::ref2::world::IPlayer*>>>
    ::erase((int *)(param_1 + 0x38));
    cVar1 = (**(code **)(*(int *)local_2c[5] + 0x54))((int *)local_2c[5],puVar4,puVar5);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*(int *)local_2c[5] + 0x5c))((int *)local_2c[5]);
      if (cVar1 == '\0') {
        *(int *)(param_1 + 0x44) = local_2c[5];
      }
    }
    uVar2 = 1;
  }
  return uVar2;
}

