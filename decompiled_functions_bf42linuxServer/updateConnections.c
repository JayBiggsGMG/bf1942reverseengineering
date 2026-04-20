// Original: updateConnections
// Cleaned: updateConnections
// Address: 0x08140260


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::updateConnections(float) */

void __thiscall dice::bf::GameServer::updateConnections(GameServer *this,float param_1)

{
  undefined1 uVar1;
  ClientConnection *this_00;
  uint *puVar2;
  char cVar3;
  int iVar4;
  vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
  *unaff_EBX;
  undefined4 local_18c;
  int local_180;
  uint local_17c [2];
  bool local_171;
  undefined4 local_170;
  int local_16c;
  undefined **local_3c [2];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (*(int *)(this + 0x18c) != 0) {
    updateConnections(float)::nextTimerSync = updateConnections(float)::nextTimerSync - param_1;
    if (updateConnections(float)::nextTimerSync <= 0.0) {
      unaff_EBX = (vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                   *)local_3c;
      local_30 = (**(code **)(*(int *)this + 0x118))(this);
      local_34 = 0;
      local_3c[0] = &PTR_getType_086c7e88;
      local_18c = (undefined4)(longlong)ROUND(_mWorldTime);
      local_2c = local_18c;
      (**(code **)(*(int *)this + 0x210))(this,unaff_EBX,1);
      local_3c[0] = &PTR___cxa_pure_virtual_086c85f0;
      updateConnections(float)::nextTimerSync = 10.0;
      chokeBandwidth(this);
    }
    local_180 = *(int *)(*(int *)(this + 0x100) + 8);
    local_16c = *(int *)(this + 0x100);
    if (local_180 != local_16c) {
      do {
        this_00 = *(ClientConnection **)(local_180 + 0x14);
        uVar1 = *(undefined1 *)(local_180 + 0x10);
        *(float *)(this_00 + 0x14) = *(float *)(this_00 + 0x14) - param_1;
        *(float *)(this_00 + 0x18) = *(float *)(this_00 + 0x18) - param_1;
        cVar3 = (**(code **)(**(int **)(this + 0x18c) + 0x8c))
                          (*(undefined4 *)(this + 0x18c),uVar1,&local_170,unaff_EBX);
        if (cVar3 != '\0') {
          *(undefined4 *)(this_00 + 0x154) = local_170;
        }
        while( true ) {
          cVar3 = (**(code **)(**(int **)(this + 0x18c) + 100))
                            (*(undefined4 *)(this + 0x18c),uVar1,&local_171,unaff_EBX);
          if (cVar3 == '\0') break;
          cVar3 = ClientConnection::handlePacketStatusNotification(this_00,&local_171);
          if (cVar3 == '\0') {
            unaff_EBX = (vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                         *)(this + 0x4b8);
            local_17c[0] = (uint)*(byte *)(local_180 + 0x10);
            local_17c[1] = 0x1c;
            puVar2 = *(uint **)(this + 0x4bc);
            if (puVar2 == *(uint **)(this + 0x4c0)) {
              std::
              vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
              ::_M_insert_aux(unaff_EBX,*(undefined4 *)(this + 0x4bc),local_17c,local_17c[0]);
            }
            else {
              iVar4 = 0;
              if (puVar2 != (uint *)0x0) {
                puVar2[1] = 0x1c;
                *puVar2 = local_17c[0];
                iVar4 = *(int *)(this + 0x4bc);
              }
              *(int *)(this + 0x4bc) = iVar4 + 8;
            }
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_180);
        local_16c = *(int *)(this + 0x100);
      } while (local_180 != local_16c);
    }
  }
  return;
}

