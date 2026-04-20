/*
 * Program: Battlefield 1942
 * Function: dice::bf::GameServer::drawGhostPriorities
 * Entry: 003eaa34
 * Naming: semantic
 */


/* dice::bf::GameServer::drawGhostPriorities(dice::ref2::fx::IFont*, int) */

void dice::bf::GameServer::drawGhostPriorities(IFont *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  double dVar5;
  double dVar6;
  
  iVar2 = getClient((int)param_1);
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x20))();
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)piVar3[0x1d];
      dVar5 = (double)(**(code **)(*piVar1 + 0x3c))(piVar1);
      dVar6 = (double)(**(code **)(*piVar1 + 0x18))(piVar1);
      dVar5 = (double)(float)((double)(float)(dVar6 * 0.5) / dVar5);
      piVar3 = (int *)(**(code **)(*piVar3 + 0x38))(piVar3);
      cVar4 = (**(code **)(*piVar3 + 0xc))(0);
      if (cVar4 != '\0') {
        GhostManager::renderPriorities(*(IFont **)(iVar2 + 0x24),(Mat4 *)param_2,(float)dVar5);
      }
    }
  }
  return;
}


