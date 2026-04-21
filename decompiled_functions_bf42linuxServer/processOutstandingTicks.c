// Original: processOutstandingTicks
// Cleaned: processOutstandingTicks
// Address: 0x08163200


/* dice::bf::GameServer::processOutstandingTicks(float) */

void __thiscall dice::bf::GameServer::processOutstandingTicks(GameServer *this,float param_1)

{
  BFPlayer *pBVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  BFPlayer *pBVar6;
  float fVar7;
  
  piVar3 = (int *)(**(code **)(*ref2::world::playerManager + 0x2c))(ref2::world::playerManager);
  piVar5 = *(int **)*piVar3;
  if (piVar5 != (int *)*piVar3) {
    do {
      pBVar1 = (BFPlayer *)piVar5[2];
      cVar2 = (**(code **)(*(int *)pBVar1 + 0x5c))(pBVar1);
      if ((cVar2 == '\0') && (cVar2 = (**(code **)(*(int *)pBVar1 + 0x54))(pBVar1), cVar2 != '\0'))
      {
        (**(code **)(*(int *)pBVar1 + 0x48))(pBVar1);
        iVar4 = getClient((int)this);
        if ((iVar4 != 0) && (*(char *)(iVar4 + 9) != '\0')) {
          iVar4 = *(int *)(pBVar1 + 0x174);
          if (10 < iVar4) {
            iVar4 = 0;
            *(undefined4 *)(pBVar1 + 0x174) = 0;
          }
          while ((0 < iVar4 &&
                 (pBVar6 = pBVar1, fVar7 = param_1,
                 cVar2 = simulatePlayerUpdate(this,pBVar1,param_1), cVar2 != '\0'))) {
            (**(code **)(*ref2::world::objectManager + 0x60))
                      (ref2::world::objectManager,pBVar6,fVar7,iVar4);
            simulatePlayerPhysics(this,pBVar1,param_1);
            (**(code **)(*ref2::world::responsePhysicsManager + 0x1c))
                      (ref2::world::responsePhysicsManager);
            simulatePlayerCollisions(this,pBVar1,param_1);
            iVar4 = *(int *)(pBVar1 + 0x174) + -1;
            *(int *)(pBVar1 + 0x174) = iVar4;
          }
        }
      }
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*piVar3);
  }
  return;
}

