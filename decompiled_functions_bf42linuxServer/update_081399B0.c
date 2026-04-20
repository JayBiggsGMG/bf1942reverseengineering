// Original: update
// Cleaned: update
// Address: 0x081399B0


/* dice::bf::GameServer::update(int, float) */

void __thiscall dice::bf::GameServer::update(GameServer *this,int param_1,float param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  longdouble lVar5;
  undefined4 *local_4c;
  int local_3c [7];
  float local_20;
  
  if (9 < param_1) {
    iVar4 = param_1 + *(int *)(this + 0x4f8);
    param_1 = 1;
    *(int *)(this + 0x4f8) = iVar4 + -1;
  }
  if (1 < param_1) {
    *(int *)(this + 0x4f4) = *(int *)(this + 0x4f4) + param_1 + -1;
  }
  processLocalPlayersInputs(this,param_1);
  uVar2 = processReceivedPackets(this);
  if (0 < param_1) {
    do {
      uVar2 = (**(code **)(*(int *)this + 0x140))(this,param_2,uVar2,uVar2);
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  updateStateMasks(this);
  updateVoteSystem((float)this);
  updateBanList((float)this);
  lVar5 = (longdouble)ref2::io::System::getExactTime();
  local_20 = (float)(lVar5 - (longdouble)update(int,float)::oldTime);
  updateConnections(this,local_20);
  processGameStateAndSendPackets((float)this);
  update(int,float)::oldTime = (double)lVar5;
  clearPlayerActions(this);
  local_3c[0] = *(int *)(*(int *)(this + 0x2c) + 8);
  if (local_3c[0] != *(int *)(this + 0x2c)) {
    do {
      std::_List_base<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>>::
      clear(*(_List_base<dice::ref2::io::PlayerInput,std::allocator<dice::ref2::io::PlayerInput>> **
             )(local_3c[0] + 0x14));
      std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_3c);
    } while (local_3c[0] != *(int *)(this + 0x2c));
  }
  local_4c = (undefined4 *)**(int **)(this + 0x478);
  puVar3 = *(undefined4 **)(this + 0x478);
  if (local_4c != puVar3) {
    do {
      if (*(char *)(local_4c[2] + 0x79) == '\0') {
        (**(code **)(*(int *)this + 0x470))(this,local_4c[2],puVar3,puVar3);
        puVar1 = (undefined4 *)*local_4c;
        puVar3 = (undefined4 *)local_4c[1];
        puVar1[1] = puVar3;
        *puVar3 = puVar1;
        std::__default_alloc_template<true,0>::deallocate(local_4c,0xc);
        puVar3 = *(undefined4 **)(this + 0x478);
        local_4c = puVar1;
      }
      else {
        local_4c = (undefined4 *)*local_4c;
      }
    } while (local_4c != puVar3);
  }
  return;
}

