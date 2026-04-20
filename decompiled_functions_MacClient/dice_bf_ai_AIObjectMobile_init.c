/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::AIObjectMobile::init
 * Entry: 0065ab0c
 * Naming: semantic
 */


/* dice::bf::ai::AIObjectMobile::init() */

void __thiscall dice::bf::ai::AIObjectMobile::init(AIObjectMobile *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar4;
  int iVar5;
  undefined8 uVar3;
  char cVar8;
  undefined4 *puVar6;
  AIObjectMobile AVar9;
  ICompositeObject *pIVar7;
  ICompositeObject *local_40 [2];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  piVar4 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  iVar5 = (**(code **)(*piVar4 + 0x20))(piVar4,0xeaa654fb,0xeaa654fb);
  if (iVar5 != 0) {
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x10))();
    (**(code **)(*ref2::world::portalManager + 0x2c))
              (ref2::world::portalManager,0,uVar3,*(undefined4 *)(this + 0x1c));
    uVar3 = (**(code **)(**(int **)(this + 4) + 0x10))();
    (**(code **)(*ref2::world::portalManager + 0x2c))
              (ref2::world::portalManager,1,uVar3,*(undefined4 *)(this + 0x1c));
  }
  piVar4 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  (**(code **)(*piVar4 + 0x20))(piVar4,&DAT_0000c422,&DAT_0000c422);
  uVar1 = *(undefined4 *)(*(int *)(this + 0x14) + 4);
  cVar8 = (**(code **)(*IAIPathfinding::instance + 0x14))(IAIPathfinding::instance,uVar1);
  if (cVar8 != '\0') {
    puVar6 = (undefined4 *)(**(code **)(**(int **)(this + 4) + 0x1c))();
    uVar2 = puVar6[1];
    *(undefined4 *)(this + 0x20) = *puVar6;
    *(undefined4 *)(this + 0x24) = uVar2;
    *(undefined4 *)(this + 0x28) = puVar6[2];
    local_34 = *(undefined4 *)(this + 0x28);
    local_38 = *(undefined4 *)(this + 0x20);
    local_30 = local_38;
    local_2c = local_34;
    AVar9 = (AIObjectMobile)
            (**(code **)(*IAIPathfinding::instance + 0x78))
                      (IAIPathfinding::instance,uVar1,&local_38);
    this[0x2c] = AVar9;
  }
  piVar4 = (int *)(**(code **)(**(int **)(this + 4) + 0x10))();
  if (piVar4 == (int *)0x0) {
    pIVar7 = (ICompositeObject *)0x0;
  }
  else {
    pIVar7 = (ICompositeObject *)(**(code **)(*piVar4 + 8))(piVar4,&DAT_0000c378);
  }
  getEngineFromChildsAndSiblings(pIVar7,local_40);
  if (local_40[0] != (ICompositeObject *)0x0) {
    *(ICompositeObject **)(this + 0x30) = local_40[0];
  }
  return;
}


