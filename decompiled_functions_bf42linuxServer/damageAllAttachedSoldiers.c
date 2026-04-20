// Original: damageAllAttachedSoldiers
// Cleaned: damageAllAttachedSoldiers
// Address: 0x0831FCE0


/* dice::ref2::world::damageAllAttachedSoldiers(dice::ref2::world::ICompositeObject*, float) */

void dice::ref2::world::damageAllAttachedSoldiers(ICompositeObject *param_1,float param_2)

{
  ICompositeObject *pIVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  undefined4 *puVar4;
  float fVar5;
  
  if (param_1 != (ICompositeObject *)0x0) {
    pIVar1 = (ICompositeObject *)(**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
    pIVar3 = pIVar1;
    while (pIVar3 != (ICompositeObject *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(*(int **)(param_1 + 0x4c));
      if (iVar2 == CID_BFSoldierTemplate) {
        iVar2 = *(int *)pIVar1;
        puVar4 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x38))(param_1,0xffffffff,0,1);
        iVar2 = (**(code **)(iVar2 + 0xf4))
                          (pIVar1,param_1,param_2,0xffffffff,0xffffffff,0xffffffff,*puVar4,puVar4[1]
                           ,puVar4[2]);
      }
      fVar5 = param_2;
      pIVar3 = (ICompositeObject *)
               (**(code **)(*(int *)param_1 + 0x7c))(param_1,param_2,iVar2,iVar2);
      damageAllAttachedSoldiers(pIVar3,fVar5);
      param_1 = *(ICompositeObject **)(param_1 + 0x54);
      pIVar3 = param_1;
    }
  }
  return;
}

