// Original: processGameStateAndSendPackets
// Cleaned: processGameStateAndSendPackets
// Address: 0x08140490


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::GameServer::processGameStateAndSendPackets(float) */

void dice::bf::GameServer::processGameStateAndSendPackets(float param_1)

{
  int *piVar1;
  ClientConnection *this;
  uint *puVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  ostream *poVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  undefined4 uVar12;
  int local_16c;
  bool local_165;
  uint local_164 [6];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  Debug local_11c [16];
  ostream local_10c [224];
  int local_2c [7];
  
  if (*(int *)((int)param_1 + 0x18c) != 0) {
    local_16c = *(int *)(*(int *)((int)param_1 + 0x100) + 8);
    local_2c[0] = *(int *)((int)param_1 + 0x100);
    if (local_16c != local_2c[0]) {
      do {
        this = *(ClientConnection **)(local_16c + 0x14);
        if (*(float *)(this + 0x14) <= 0.0) {
          fVar4 = _DAT_0866ebd4 / (float)*(int *)(this + 0xc);
          fVar3 = ABS(*(float *)(this + 0x14)) / fVar4;
          *(float *)(this + 0x14) = fVar4 - (fVar3 - (float)(int)ROUND(fVar3)) * fVar4;
          if ((this[9] != (ClientConnection)0x0) && (this[10] != (ClientConnection)0x0)) {
            updatePlayerControlObject((GameServer *)param_1,this);
            if (*(float *)(this + 0x18) <= 0.0) {
              updateGhostManager((GameServer *)param_1,this);
              *(undefined4 *)(this + 0x18) = 0x3dcccccd;
            }
            GhostManager::update(*(GhostManager **)(this + 0x24),ref2::WorldPref::mTickCount);
          }
          cVar5 = ClientConnection::transmitMsgs(this);
          if (cVar5 == '\0') {
            local_164[0] = (uint)*(byte *)(local_16c + 0x10);
            local_164[1] = 0x1c;
            puVar2 = *(uint **)((int)param_1 + 0x4bc);
            if (puVar2 == *(uint **)((int)param_1 + 0x4c0)) {
              std::
              vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
              ::_M_insert_aux((vector<dice::bf::GameServer::DisconnectType,std::allocator<dice::bf::GameServer::DisconnectType>>
                               *)((int)param_1 + 0x4b8),*(undefined4 *)((int)param_1 + 0x4bc),
                              local_164,local_164[0]);
            }
            else {
              iVar6 = 0;
              if (puVar2 != (uint *)0x0) {
                puVar2[1] = 0x1c;
                *puVar2 = local_164[0];
                iVar6 = *(int *)((int)param_1 + 0x4bc);
              }
              *(int *)((int)param_1 + 0x4bc) = iVar6 + 8;
            }
          }
          if (this[0x98] == (ClientConnection)0x0) {
            iVar6 = ref2::io::BitStream::getByteSize(*(BitStream **)(this + 0x8c));
            if (iVar6 != 0) {
              uVar8 = *(undefined4 *)(this + 0x94);
              uVar9 = (**(code **)(**(int **)((int)param_1 + 0x18c) + 0x18))
                                (*(undefined4 *)((int)param_1 + 0x18c),uVar8,
                                 *(undefined4 *)(this + 0x8c),0);
              uVar12 = (undefined4)((ulonglong)uVar9 >> 0x20);
              iVar6 = (int)uVar9;
              if (iVar6 == 0) {
                this[0x88] = (ClientConnection)0x0;
              }
              else if (iVar6 == 0xf) {
                this[0x88] = (ClientConnection)0x1;
              }
              else {
                std::string::string((string *)local_2c,"",local_12c);
                paVar11 = local_14c;
                puVar10 = &DAT_08663f96;
                std::string::string((string *)local_13c,"",paVar11);
                ref2::Debug::Debug(local_11c,4,(string *)local_13c,0,local_2c,puVar10,paVar11,uVar12
                                  );
                poVar7 = std::operator<<(local_10c,"Error buffering packet. Reason ");
                uVar8 = 0xffffffff;
                ref2::io::operator<<(poVar7,iVar6);
                ref2::Debug::~Debug(local_11c);
                LOCK();
                piVar1 = (int *)(local_13c[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
                }
                LOCK();
                piVar1 = (int *)(local_2c[0] + -4);
                iVar6 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar6 < 1) {
                  std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
                }
              }
              (**(code **)(**(int **)((int)param_1 + 0x18c) + 0x20))
                        (*(undefined4 *)((int)param_1 + 0x18c),*(undefined4 *)(this + 0x94),uVar8,
                         uVar8);
            }
          }
          else {
            iVar6 = ref2::io::BitStream::getByteSize(*(BitStream **)(this + 0x8c));
            if (iVar6 != 0) {
              local_165 = true;
              ClientConnection::handlePacketStatusNotification(this,&local_165);
            }
          }
        }
        std::_Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)&local_16c);
        local_2c[0] = *(int *)((int)param_1 + 0x100);
      } while (local_16c != local_2c[0]);
    }
  }
  return;
}

