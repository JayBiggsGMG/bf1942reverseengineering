/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::Player::setVehicle
 * Entry: 00031a98
 * Naming: semantic
 */


/* dice::ref2::world::Player::setVehicle(dice::ref2::world::IObject*, int) */

undefined8 __thiscall
dice::ref2::world::Player::setVehicle(Player *this,IObject *param_1,int param_2)

{
  int *piVar1;
  longlong lVar2;
  int *piVar5;
  int iVar6;
  char cVar9;
  ICompositeObject *pIVar7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar8;
  
  lVar2 = (longlong)(int)this;
  piVar5 = (int *)(**(code **)(*objectTemplateManager + 0x3c))
                            (objectTemplateManager,param_1,&DAT_0000c366,param_2);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  piVar5 = (int *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c366);
  if (*(int **)(this + 0x1c) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)(this + 0x1c) + 0x14))();
    if ((iVar6 != 0) &&
       (cVar9 = (**(code **)(**(int **)(this + 0x1c) + 0x10))(*(int **)(this + 0x1c),lVar2),
       cVar9 == '\0')) {
      return 0;
    }
    piVar1 = *(int **)(this + 0x20);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x94))(piVar1,5,lVar2);
      (**(code **)(**(int **)(this + 0x20) + 0x94))(*(int **)(this + 0x20),3,lVar2);
    }
  }
  if ((piVar5 != (int *)0x0) &&
     (cVar9 = (**(code **)(*piVar5 + 0xc))(piVar5,lVar2,lVar2 + 0x28), cVar9 != '\0')) {
    *(int **)(this + 0x1c) = piVar5;
    if ((piVar5 == (int *)0x0) ||
       (pIVar7 = (ICompositeObject *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378),
       pIVar7 == (ICompositeObject *)0x0)) {
      uVar8 = 0;
    }
    else {
      piVar5 = (int *)getRootParent(pIVar7);
      if (piVar5 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
      }
    }
    *(undefined4 *)(this + 0x20) = uVar8;
    uVar3 = (**(code **)(*(int *)this + 0x44))(lVar2);
    uVar4 = (**(code **)(*(int *)this + 0x3c))(lVar2);
    piVar5 = (int *)(**(code **)(*objectTemplateManager + 0x3c))
                              (objectTemplateManager,uVar4,&DAT_0000c367,uVar3);
    if (piVar5 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = (**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c367);
    }
    *(undefined4 *)(this + 0x24) = uVar8;
    (**(code **)(**(int **)(this + 0x20) + 0x94))(*(int **)(this + 0x20),2,lVar2);
    (**(code **)(**(int **)(this + 0x20) + 0x94))(*(int **)(this + 0x20),4,lVar2);
    return 1;
  }
  return 0;
}


