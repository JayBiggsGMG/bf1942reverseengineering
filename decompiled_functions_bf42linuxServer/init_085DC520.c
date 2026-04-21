// Original: init
// Cleaned: init
// Address: 0x085DC520


/* dice::bf::ai::AIObjectMobile::init() */

int __thiscall dice::bf::ai::AIObjectMobile::init(AIObjectMobile *this,EVP_PKEY_CTX *ctx)

{
  char cVar1;
  AIObjectMobile AVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ICompositeObject *pIVar7;
  ICompositeObject *local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  iVar4 = (**(code **)(*piVar3 + 0x28))
                    (piVar3,ref2::world::IID_IPortalPassing,ref2::world::IID_IPortalPassing);
  if (iVar4 != 0) {
    iVar4 = *ref2::world::portalManager;
    uVar5 = *(undefined4 *)(this + 0x1c);
    uVar5 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),uVar5,uVar5,uVar5);
    (**(code **)(iVar4 + 0x2c))(ref2::world::portalManager,0,uVar5);
    iVar4 = *ref2::world::portalManager;
    uVar5 = *(undefined4 *)(this + 0x1c);
    uVar5 = (**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4),uVar5,uVar5,uVar5);
    (**(code **)(iVar4 + 0x2c))(ref2::world::portalManager,1,uVar5);
  }
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  (**(code **)(*piVar3 + 0x28))(piVar3,ref2::world::IID_IPhysicsNode,ref2::world::IID_IPhysicsNode);
  uVar5 = *(undefined4 *)(*(int *)(this + 0x14) + 4);
  cVar1 = (**(code **)(*IAIPathfinding::instance + 0x14))(IAIPathfinding::instance,uVar5);
  if (cVar1 != '\0') {
    puVar6 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))(*(int **)(this + 4));
    *(undefined4 *)(this + 0x20) = *puVar6;
    *(undefined4 *)(this + 0x24) = puVar6[1];
    *(undefined4 *)(this + 0x28) = puVar6[2];
    local_15c = *(undefined4 *)(this + 0x20);
    local_158 = *(undefined4 *)(this + 0x28);
    local_154 = local_15c;
    local_150 = local_158;
    AVar2 = (AIObjectMobile)
            (**(code **)(*IAIPathfinding::instance + 0x78))
                      (IAIPathfinding::instance,uVar5,&local_154);
    this[0x2c] = AVar2;
  }
  piVar3 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))(*(int **)(this + 4));
  pIVar7 = (ICompositeObject *)0x0;
  if (piVar3 != (int *)0x0) {
    pIVar7 = (ICompositeObject *)
             (**(code **)(*piVar3 + 8))(piVar3,ref2::world::IID_ICompositeObject,uVar5,uVar5);
  }
  getEngineFromChildsAndSiblings(pIVar7,&local_160);
  if (local_160 != (ICompositeObject *)0x0) {
    *(ICompositeObject **)(this + 0x30) = local_160;
  }
  return (int)local_160;
}

