/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::reenablePhysicsOnSoldier
 * Entry: 00826918
 * Naming: semantic
 */


/* dice::ref2::world::reenablePhysicsOnSoldier(dice::ref2::world::IPlayerObject*) */

void dice::ref2::world::reenablePhysicsOnSoldier(IPlayerObject *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  IPhysicsNode *pIVar4;
  int *piVar5;
  IBase *pIVar6;
  ICompositeObject *pIVar7;
  IObject *this;
  IObject *this_00;
  
  piVar1 = *(int **)(param_1 + 0x60);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xb8))(piVar1,0);
  }
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x20))(param_1,&DAT_0000c42c,&DAT_0000c42c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))(piVar1,3);
  }
  piVar1 = (int *)(**(code **)(*(int *)param_1 + 0x74))(param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
  }
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[0x18];
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xb8))(piVar2,0);
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))(piVar1,&DAT_0000c42c,&DAT_0000c42c);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x34))(piVar2,3);
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x74))(piVar1);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
    }
    while (piVar2 != (int *)0x0) {
      piVar3 = (int *)piVar2[0x18];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xb8))(piVar3,0);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0x20))(piVar2,&DAT_0000c42c,&DAT_0000c42c);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x34))(piVar3,3);
      }
      piVar3 = (int *)(**(code **)(*piVar2 + 0x74))(piVar2);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
      }
      while (piVar3 != (int *)0x0) {
        pIVar4 = SmartItf::operator_cast_to_IPhysicsNode_((SmartItf *)(piVar3 + 0x18));
        if (pIVar4 != (IPhysicsNode *)0x0) {
          (**(code **)(*(int *)pIVar4 + 0xb8))(pIVar4,0);
        }
        piVar5 = (int *)(**(code **)(*piVar3 + 0x20))(piVar3,&DAT_0000c42c,&DAT_0000c42c);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x34))(piVar5,3);
        }
        piVar5 = (int *)(**(code **)(*piVar3 + 0x74))(piVar3);
        if (piVar5 == (int *)0x0) {
          this_00 = (IObject *)0x0;
        }
        else {
          this_00 = (IObject *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
        }
        while (this_00 != (IObject *)0x0) {
          piVar5 = (int *)IObject::getPhysicsNode(this_00);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0xb8))(piVar5,0);
          }
          piVar5 = (int *)(**(code **)(*(int *)this_00 + 0x20))(this_00,&DAT_0000c42c,&DAT_0000c42c)
          ;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x34))(piVar5,3);
          }
          pIVar6 = (IBase *)(**(code **)(*(int *)this_00 + 0x74))(this_00);
          if (pIVar6 == (IBase *)0x0) {
            pIVar7 = (ICompositeObject *)0x0;
          }
          else {
            pIVar7 = (ICompositeObject *)getPlayerObjectNoCheck(pIVar6);
          }
          while (pIVar7 != (ICompositeObject *)0x0) {
            piVar5 = (int *)getPhysicsNodeComp(pIVar7);
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0xb8))(piVar5,0);
            }
            piVar5 = (int *)(**(code **)(*(int *)pIVar7 + 0x20))(pIVar7,&DAT_0000c42c,&DAT_0000c42c)
            ;
            if (piVar5 != (int *)0x0) {
              (**(code **)(*piVar5 + 0x34))(piVar5,3);
            }
            pIVar6 = (IBase *)(**(code **)(*(int *)pIVar7 + 0x74))(pIVar7);
            this = (IObject *)getPlayerObject(pIVar6);
            while (this != (IObject *)0x0) {
              reenablePhysicsOnSoldier((IPlayerObject *)this);
              pIVar6 = (IBase *)IObject::getSibling(this);
              this = (IObject *)getPlayerObject(pIVar6);
            }
            if (*(IBase **)(pIVar7 + 0x54) == (IBase *)0x0) {
              pIVar7 = (ICompositeObject *)0x0;
            }
            else {
              pIVar7 = (ICompositeObject *)getPlayerObjectNoCheck(*(IBase **)(pIVar7 + 0x54));
            }
          }
          piVar5 = *(int **)(this_00 + 0x54);
          if (piVar5 == (int *)0x0) {
            this_00 = (IObject *)0x0;
          }
          else {
            this_00 = (IObject *)(**(code **)(*piVar5 + 8))(piVar5,&DAT_0000c378);
          }
        }
        piVar3 = (int *)piVar3[0x15];
        if (piVar3 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(*piVar3 + 8))(piVar3,&DAT_0000c378);
        }
      }
      piVar2 = (int *)piVar2[0x15];
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(**(code **)(*piVar2 + 8))(piVar2,&DAT_0000c378);
      }
    }
    piVar1 = (int *)piVar1[0x15];
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(*piVar1 + 8))(piVar1,&DAT_0000c378);
    }
  }
  return;
}


