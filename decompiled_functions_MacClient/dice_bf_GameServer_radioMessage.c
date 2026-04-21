/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::radioMessage
 * Entry: 003ecc30
 * Naming: semantic
 */


/* dice::bf::GameServer::radioMessage(int, int, __bool8) */

void dice::bf::GameServer::radioMessage
               (int param_1,int param_2,undefined8 param_3,char param_4,undefined8 param_5,
               undefined8 param_6)

{
  longlong lVar1;
  int iVar4;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar11;
  int *piVar10;
  undefined8 uVar2;
  undefined8 uVar3;
  __tree_node_base *local_50 [2];
  undefined **local_48 [2];
  undefined4 local_40;
  undefined2 local_3c;
  char local_3a;
  undefined1 local_39;
  ClientConnection *pCVar5;
  
  piVar6 = (int *)0x0;
  local_40 = 0;
  local_48[0] = &PTR_getType_0092ab94;
  iVar7 = -1;
  if ((param_2 != -1) && (lVar1 = getClient(param_1), lVar1 != 0)) {
    pCVar5 = (ClientConnection *)lVar1;
    iVar4 = ClientConnection::getPlayer(pCVar5);
    if (iVar4 != 0) {
      piVar6 = (int *)ClientConnection::getPlayer(pCVar5);
      iVar7 = ClientConnection::getPlayer(pCVar5);
      iVar7 = *(int *)(iVar7 + 0x8c);
    }
  }
  if (piVar6 == (int *)0x0) {
    iVar8 = (**(code **)(*ref2::world::playerManager + 0x2c))();
    piVar10 = (int *)0x0;
    for (iVar4 = *(int *)(iVar8 + 8); iVar4 != iVar8 + 4; iVar4 = *(int *)(iVar4 + 4)) {
      piVar10 = *(int **)(iVar4 + 8);
      cVar11 = (**(code **)(*piVar10 + 0x54))(piVar10);
      if (cVar11 == '\0') break;
    }
    if (iVar4 != iVar8 + 4) {
      iVar7 = piVar10[0x23];
      piVar6 = piVar10;
    }
  }
  if ((piVar6 == (int *)0x0) || (*(char *)((int)piVar6 + 0x89) != '\0')) {
    local_39 = (undefined1)param_2;
    local_3c = (undefined2)param_3;
    local_50[0] = *(__tree_node_base **)(param_1 + 0x120);
    local_3a = param_4;
    while (iVar4 = ai::AIRadio::m_instance, local_50[0] != (__tree_node_base *)(param_1 + 0x11c)) {
      pCVar5 = *(ClientConnection **)(local_50[0] + 0x10);
      if ((pCVar5[8] != (ClientConnection)0x0) &&
         (iVar4 = ClientConnection::getPlayer(pCVar5), iVar4 != 0)) {
        piVar10 = (int *)ClientConnection::getPlayer(pCVar5);
        iVar4 = (**(code **)(*piVar10 + 0x48))();
        if ((param_2 != iVar4) &&
           ((param_4 == '\0' ||
            (iVar4 = ClientConnection::getPlayer(pCVar5), iVar7 == *(int *)(iVar4 + 0x8c))))) {
          if (param_4 == '\0') {
            if (piVar6 != (int *)0x0) {
              piVar10 = (int *)(**(code **)(*piVar6 + 0x3c))(piVar6);
              puVar9 = (undefined4 *)(**(code **)(*piVar10 + 0x30))();
              uVar2 = ClientConnection::getPlayer(pCVar5);
              cVar11 = closeToPos(0x4051800000000000,param_1,uVar2,*puVar9,puVar9[1],puVar9[2]);
              if (cVar11 != '\0') {
                GameEventManager::addEvent
                          (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_48);
              }
            }
          }
          else {
            GameEventManager::addEvent
                      (*(GameEventManager **)(pCVar5 + 0x20),(StreamableEvent *)local_48);
          }
        }
      }
      std::__red_black_tree<std::__tree_node_base<std::allocator<void*>>*>::increment(local_50);
    }
    if ((*(char *)(param_1 + 0x6c) != '\0') && (ai::AIRadio::m_instance != 0)) {
      iVar7 = piVar6[0x23];
      piVar10 = (int *)(**(code **)(*piVar6 + 0x3c))(piVar6);
      uVar2 = (**(code **)(*piVar10 + 0x30))();
      uVar3 = (**(code **)(*piVar6 + 0x48))(piVar6);
      ai::AIRadio::sendMessage
                ((AIRadio *)0x4051800000000000,iVar4,param_3,iVar7,uVar3,uVar2,param_6,param_4);
    }
  }
  return;
}


