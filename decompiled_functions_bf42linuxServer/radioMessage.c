// Original: radioMessage
// Cleaned: radioMessage
// Address: 0x08141190


/* dice::bf::GameServer::radioMessage(int, int, bool) */

void __thiscall
dice::bf::GameServer::radioMessage(GameServer *this,int param_1,int param_2,bool param_3)

{
  AIRadio *pAVar1;
  char cVar2;
  ClientConnection *pCVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  _Rb_tree_base_iterator *unaff_EDI;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_178;
  _Rb_tree_base_iterator *local_174;
  int local_3c [4];
  undefined **local_2c [2];
  undefined4 local_24;
  undefined2 local_20;
  undefined1 local_1e;
  undefined1 local_1d;
  
  local_174 = (_Rb_tree_base_iterator *)0x0;
  local_178 = -1;
  local_24 = 0;
  local_2c[0] = &PTR_getType_086c8588;
  if (((param_1 != -1) &&
      (pCVar3 = (ClientConnection *)getClient((int)this), pCVar3 != (ClientConnection *)0x0)) &&
     (iVar4 = ClientConnection::getPlayer(pCVar3), iVar4 != 0)) {
    local_174 = (_Rb_tree_base_iterator *)ClientConnection::getPlayer(pCVar3);
    iVar4 = ClientConnection::getPlayer(pCVar3);
    local_178 = *(int *)(iVar4 + 0x7c);
  }
  if (local_174 == (_Rb_tree_base_iterator *)0x0) {
    unaff_EDI = (_Rb_tree_base_iterator *)0x0;
    piVar10 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
    piVar5 = (int *)*piVar10;
    piVar11 = (int *)*piVar5;
    if (piVar11 != piVar5) {
      do {
        unaff_EDI = (_Rb_tree_base_iterator *)piVar11[2];
        cVar2 = (**(code **)(*(int *)unaff_EDI + 0x54))(unaff_EDI);
        if (cVar2 == '\0') {
          piVar5 = (int *)*piVar10;
          break;
        }
        piVar11 = (int *)*piVar11;
        piVar5 = (int *)*piVar10;
      } while (piVar11 != piVar5);
    }
    if (piVar11 != piVar5) {
      local_178 = *(int *)(unaff_EDI + 0x7c);
      local_174 = unaff_EDI;
    }
    if (local_174 == (_Rb_tree_base_iterator *)0x0) goto LAB_08141217;
  }
  if (local_174[0x79] == (_Rb_tree_base_iterator)0x0) {
    return;
  }
LAB_08141217:
  local_20 = (undefined2)param_2;
  local_1e = param_3;
  local_1d = (undefined1)param_1;
  local_3c[0] = *(int *)(*(int *)(this + 0x100) + 8);
  if (local_3c[0] != *(int *)(this + 0x100)) {
    unaff_EDI = (_Rb_tree_base_iterator *)local_3c;
    do {
      pCVar3 = *(ClientConnection **)(local_3c[0] + 0x14);
      if ((pCVar3[8] != (ClientConnection)0x0) &&
         (iVar4 = ClientConnection::getPlayer(pCVar3), iVar4 != 0)) {
        piVar5 = (int *)ClientConnection::getPlayer(pCVar3);
        iVar4 = (**(code **)(*piVar5 + 0x48))(piVar5);
        if (iVar4 != param_1) {
          if (param_3) {
            iVar4 = ClientConnection::getPlayer(pCVar3);
            if (*(int *)(iVar4 + 0x7c) == local_178) {
LAB_0814138d:
              GameEventManager::addEvent
                        (*(GameEventManager **)(pCVar3 + 0x20),(StreamableEvent *)local_2c);
            }
          }
          else if (local_174 != (_Rb_tree_base_iterator *)0x0) {
            uVar13 = 0x428c0000;
            piVar5 = (int *)(**(code **)(*(int *)local_174 + 0x3c))(local_174);
            puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x38))(piVar5);
            uVar12 = *puVar8;
            uVar6 = puVar8[1];
            uVar7 = puVar8[2];
            uVar9 = ClientConnection::getPlayer(pCVar3);
            cVar2 = closeToPos(this,uVar9,uVar12,uVar6,uVar7,uVar13);
            if (cVar2 != '\0') goto LAB_0814138d;
          }
        }
      }
      std::_Rb_tree_base_iterator::_M_increment(unaff_EDI);
    } while (local_3c[0] != *(int *)(this + 0x100));
  }
  pAVar1 = ai::AIRadio::m_instance;
  if ((this[100] != (GameServer)0x0) && (ai::AIRadio::m_instance != (AIRadio *)0x0)) {
    uVar12 = *(undefined4 *)(local_174 + 0x7c);
    piVar5 = (int *)(**(code **)(*(int *)local_174 + 0x3c))(local_174,0x428c0000,param_3,unaff_EDI);
    uVar6 = (**(code **)(*piVar5 + 0x38))(piVar5);
    uVar7 = (**(code **)(*(int *)local_174 + 0x48))(local_174);
    ai::AIRadio::sendMessage(pAVar1,param_2,uVar12,uVar7,uVar6);
  }
  return;
}

