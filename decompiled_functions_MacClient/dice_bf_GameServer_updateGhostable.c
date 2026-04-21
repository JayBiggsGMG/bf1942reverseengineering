/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::updateGhostable
 * Entry: 003ea688
 * Naming: semantic
 */


/* dice::bf::GameServer::updateGhostable(dice::bf::ClientConnection*,
   dice::ref2::world::IPlayerObject*, __bool8) */

void __thiscall
dice::bf::GameServer::updateGhostable(undefined8 param_1_00,int param_1,int *param_2,char param_4)

{
  ushort uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_2[0x1a] != 0) && (uVar1 = *(ushort *)(param_2[0x1a] + 4), uVar1 != 0)) {
    if (param_4 == '\0') {
      GhostManager::removeGhostable(*(GhostManager **)(param_1 + 0x24),uVar1);
    }
    else {
      GhostManager::addGhostable(*(GhostManager **)(param_1 + 0x24),uVar1);
    }
  }
  piVar2 = (int *)(**(code **)(*param_2 + 0x74))(param_2);
  if (piVar2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
  }
  while (iVar3 != 0) {
    updateGhostable(param_1_00,param_1,iVar3,param_4);
    piVar2 = *(int **)(iVar3 + 0x54);
    if (piVar2 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
  }
  return;
}


