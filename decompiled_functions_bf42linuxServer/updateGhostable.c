// Original: updateGhostable
// Cleaned: updateGhostable
// Address: 0x0813E610


/* dice::bf::GameServer::updateGhostable(dice::bf::ClientConnection*,
   dice::ref2::world::IPlayerObject*, bool) */

void __thiscall
dice::bf::GameServer::updateGhostable
          (GameServer *this,ClientConnection *param_1,IPlayerObject *param_2,bool param_3)

{
  IPlayerObject *pIVar1;
  int *piVar2;
  IPlayerObject *pIVar3;
  
  if ((*(int *)(param_2 + 0x68) != 0) && (*(short *)(*(int *)(param_2 + 0x68) + 4) != 0)) {
    if (param_3) {
      GhostManager::addGhostable((ushort)*(undefined4 *)(param_1 + 0x24));
    }
    else {
      GhostManager::removeGhostable((ushort)*(undefined4 *)(param_1 + 0x24));
    }
  }
  piVar2 = (int *)(**(code **)(*(int *)param_2 + 0x7c))(param_2);
  pIVar3 = (IPlayerObject *)0x0;
  if (piVar2 != (int *)0x0) {
    pIVar3 = (IPlayerObject *)
             (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,param_2,param_2);
  }
  while (pIVar1 = pIVar3, pIVar1 != (IPlayerObject *)0x0) {
    updateGhostable(this,param_1,pIVar1,param_3);
    piVar2 = *(int **)(pIVar1 + 0x54);
    pIVar3 = (IPlayerObject *)0x0;
    if (piVar2 != (int *)0x0) {
      pIVar3 = (IPlayerObject *)
               (**(code **)(*piVar2 + 8))(piVar2,ref2::world::IID_IPlayerObject,pIVar1,pIVar1);
    }
  }
  return;
}

