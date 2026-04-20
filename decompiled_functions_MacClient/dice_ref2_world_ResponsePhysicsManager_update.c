/*
 * Program: Battlefield 1942
 * Function: dice::ref2::world::ResponsePhysicsManager::update
 * Entry: 0003ea04
 * Naming: semantic
 */


/* dice::ref2::world::ResponsePhysicsManager::update(float, dice::ref2::world::IObject*) */

void dice::ref2::world::ResponsePhysicsManager::update(float param_1,IObject *param_2)

{
  int *piVar1;
  int *piVar2;
  char cVar5;
  int iVar3;
  int *piVar4;
  ulonglong in_r4;
  ICompositeObject *pIVar6;
  int in_r5;
  double dVar7;
  string asStack_190 [12];
  string asStack_184 [12];
  string asStack_178 [16];
  Debug aDStack_168 [32];
  ostream aoStack_148 [120];
  Debug aDStack_d0 [32];
  ostream aoStack_b0 [176];
  
  pIVar6 = (ICompositeObject *)in_r4;
  dVar7 = (double)param_1;
  if (in_r5 == 0) {
    piVar1 = *(int **)(param_2 + 0x14);
    while( true ) {
      if (*(int *)(param_2 + 0x18) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(*(int *)(param_2 + 0x18) + 8);
      }
      if (piVar1 == piVar4) break;
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
      if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
        iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
        piVar4 = *(int **)(iVar3 + 0x60);
        if (piVar4 == (int *)0x0) {
          std::string::string(asStack_184,"");
          std::string::string(asStack_190,"");
          __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_168,4,asStack_184,0,asStack_190);
          in_r4 = ZEXT48("no physicsNode!");
          std::operator<<(aoStack_148,"no physicsNode!");
          Debug::~Debug(aDStack_168);
          std::string::~string(asStack_190);
          std::string::~string(asStack_184);
        }
        else {
          cVar5 = (**(code **)(*piVar4 + 0xbc))(piVar4);
          if (cVar5 == '\0') {
            (**(code **)(*piVar1 + 0x10))(piVar1);
            checkObjectVsObjects
                      ((ResponsePhysicsManager *)param_2,(float)dVar7,(ICompositeObject *)in_r4);
            (**(code **)(*piVar1 + 0x24))(dVar7,piVar1);
          }
        }
      }
      piVar1 = (int *)piVar1[2];
    }
    piVar1 = *(int **)(param_2 + 0xc);
    while( true ) {
      if (*(int *)(param_2 + 0x10) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(*(int *)(param_2 + 0x10) + 8);
      }
      if (piVar1 == piVar4) break;
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
      if (((*(uint *)(iVar3 + 4) & 1) == 0) &&
         (piVar4 = piVar1, (*(uint *)(iVar3 + 4) & 0x200) != 0)) {
        for (; piVar4 != (int *)0x0; piVar4 = (int *)(**(code **)(*piVar4 + 0x40))(piVar4)) {
          iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4);
          if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
            iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4);
            piVar2 = *(int **)(iVar3 + 0x60);
            if (piVar2 == (int *)0x0) {
              std::string::string(asStack_178,"");
              std::string::string(asStack_190,"");
              __ZN4dice4ref25DebugC1ENS0_9DebugTypeERKSsiS5_(aDStack_d0,4,asStack_178,0,asStack_190)
              ;
              in_r4 = ZEXT48("no physicsNode!");
              std::operator<<(aoStack_b0,"no physicsNode!");
              Debug::~Debug(aDStack_d0);
              std::string::~string(asStack_190);
              std::string::~string(asStack_178);
            }
            else {
              cVar5 = (**(code **)(*piVar2 + 0xbc))(piVar2);
              if ((cVar5 == '\0') && (cVar5 = (**(code **)(*piVar2 + 0xcc))(piVar2), cVar5 == '\0'))
              {
                (**(code **)(*piVar4 + 0x10))(piVar4);
                checkObjectVsObjects
                          ((ResponsePhysicsManager *)param_2,(float)dVar7,(ICompositeObject *)in_r4)
                ;
                (**(code **)(*piVar4 + 0x24))(dVar7,piVar4);
              }
            }
          }
        }
      }
      piVar1 = (int *)piVar1[2];
    }
    piVar1 = *(int **)(param_2 + 0x14);
    while( true ) {
      if (*(int *)(param_2 + 0x18) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(*(int *)(param_2 + 0x18) + 8);
      }
      if (piVar1 == piVar4) break;
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
      if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
        iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
        (**(code **)(*piVar1 + 0x1c))(piVar1,*(undefined4 *)(iVar3 + 0x60));
      }
      piVar1 = (int *)piVar1[2];
    }
    piVar1 = *(int **)(param_2 + 0xc);
    while( true ) {
      if (*(int *)(param_2 + 0x10) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = *(int **)(*(int *)(param_2 + 0x10) + 8);
      }
      if (piVar1 == piVar4) break;
      iVar3 = (**(code **)(*piVar1 + 0x10))(piVar1);
      if (((*(uint *)(iVar3 + 4) & 1) == 0) &&
         (piVar4 = piVar1, (*(uint *)(iVar3 + 4) & 0x200) != 0)) {
        for (; piVar4 != (int *)0x0; piVar4 = (int *)(**(code **)(*piVar4 + 0x40))(piVar4)) {
          iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4);
          if (((*(uint *)(iVar3 + 4) & 1) == 0) && ((*(uint *)(iVar3 + 4) & 0x200) != 0)) {
            iVar3 = (**(code **)(*piVar4 + 0x10))(piVar4);
            piVar2 = *(int **)(iVar3 + 0x60);
            cVar5 = (**(code **)(*piVar2 + 0xbc))(piVar2);
            if (cVar5 == '\0') {
              (**(code **)(*piVar4 + 0x1c))(piVar4,piVar2);
              (**(code **)(*piVar4 + 0x20))
                        (0x3fdcccccc0000000,0x3fecccccc0000000,0x3fdcccccc0000000,0x4000000000000000
                         ,0,0,piVar4,piVar2);
            }
          }
        }
      }
      piVar1 = (int *)piVar1[2];
    }
  }
  else if ((((*(uint *)(in_r5 + 4) & 1) == 0) && ((*(uint *)(in_r5 + 4) & 0x200) != 0)) &&
          (piVar1 = *(int **)(in_r5 + 0x60), piVar1 != (int *)0x0)) {
    piVar4 = *(int **)(in_r5 + 100);
    if (piVar4 != (int *)0x0) {
      pIVar6 = (ICompositeObject *)(collisionCheckedCounter + -1);
      (**(code **)(*piVar4 + 0x28))(piVar4);
    }
    cVar5 = (**(code **)(*piVar1 + 0xcc))(piVar1);
    if (cVar5 == '\0') {
      checkObjectVsObjects((ResponsePhysicsManager *)param_2,(float)dVar7,pIVar6);
      (**(code **)(*piVar4 + 0x24))(dVar7,piVar4);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x1c))(piVar4,piVar1);
      (**(code **)(*piVar4 + 0x20))
                (0x3fdcccccc0000000,0x3fecccccc0000000,0x3fdcccccc0000000,0x4000000000000000,0,0,
                 piVar4,piVar1);
    }
  }
  return;
}


