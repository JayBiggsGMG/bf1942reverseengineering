// Original: update
// Cleaned: update
// Address: 0x08264120


/* dice::ref2::world::ResponsePhysicsManager::update(float, dice::ref2::world::IObject*) */

void __thiscall
dice::ref2::world::ResponsePhysicsManager::update
          (ResponsePhysicsManager *this,float param_1,IObject *param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  ICompositeObject *pIVar6;
  undefined4 uVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *piVar8;
  int *piVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  allocator *paVar12;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (param_2 == (IObject *)0x0) {
    piVar9 = *(int **)(this + 0x14);
    while( true ) {
      piVar8 = (int *)0x0;
      if (*(int *)(this + 0x18) != 0) {
        piVar8 = *(int **)(*(int *)(this + 0x18) + 8);
      }
      if (piVar9 == piVar8) break;
      iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
      if (((*(uint *)(iVar5 + 4) & 1) == 0) && ((*(uint *)(iVar5 + 4) & 0x200) != 0)) {
        iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
        piVar8 = *(int **)(iVar5 + 0x60);
        if (piVar8 == (int *)0x0) {
          std::string::string((string *)local_15c,"",local_14c);
          paVar12 = local_12c;
          puVar11 = &DAT_08663f96;
          std::string::string((string *)local_13c,"",paVar12);
          Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,piVar8);
          std::operator<<(local_fc,"no physicsNode!");
          Debug::~Debug(local_10c);
          LOCK();
          piVar8 = (int *)(local_13c[0] + -4);
          iVar5 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
          }
          LOCK();
          piVar8 = (int *)(local_15c[0] + -4);
          iVar5 = *piVar8;
          *piVar8 = *piVar8 + -1;
          UNLOCK();
          if (iVar5 < 1) {
            std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
          }
        }
        else {
          cVar2 = (**(code **)(*piVar8 + 0xbc))(piVar8);
          if (cVar2 == '\0') {
            pIVar6 = (ICompositeObject *)(**(code **)(*piVar9 + 0x10))(piVar9);
            checkObjectVsObjects(this,param_1,pIVar6);
            (**(code **)(*piVar9 + 0x24))(piVar9,param_1);
          }
        }
      }
      piVar9 = (int *)piVar9[2];
    }
    piVar9 = *(int **)(this + 0xc);
    while( true ) {
      piVar8 = (int *)0x0;
      if (*(int *)(this + 0x10) != 0) {
        piVar8 = *(int **)(*(int *)(this + 0x10) + 8);
      }
      if (piVar9 == piVar8) break;
      iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
      if ((*(uint *)(iVar5 + 4) & 1) == 0) {
        piVar8 = piVar9;
        piVar1 = (int *)(*(uint *)(iVar5 + 4) & 0x200);
        while (piVar1 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar8 + 0x10))(piVar8);
          if (((((byte)*(uint *)(iVar5 + 4) ^ 1) & 1) != 0) && ((*(uint *)(iVar5 + 4) & 0x200) != 0)
             ) {
            uVar10 = (**(code **)(*piVar8 + 0x10))(piVar8);
            uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
            piVar1 = *(int **)((int)uVar10 + 0x60);
            if (piVar1 == (int *)0x0) {
              std::string::string((string *)local_15c,"",local_14c);
              paVar12 = local_12c;
              puVar11 = &DAT_08663f96;
              std::string::string((string *)local_13c,"",paVar12);
              Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar11,paVar12,uVar7);
              std::operator<<(local_fc,"no physicsNode!");
              Debug::~Debug(local_10c);
              LOCK();
              piVar1 = (int *)(local_13c[0] + -4);
              iVar5 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
              }
              LOCK();
              piVar1 = (int *)(local_15c[0] + -4);
              iVar5 = *piVar1;
              *piVar1 = *piVar1 + -1;
              UNLOCK();
              if (iVar5 < 1) {
                std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
              }
            }
            else {
              cVar2 = (**(code **)(*piVar1 + 0xbc))(piVar1);
              if ((cVar2 == '\0') && (cVar2 = (**(code **)(*piVar1 + 0xcc))(piVar1), cVar2 == '\0'))
              {
                pIVar6 = (ICompositeObject *)(**(code **)(*piVar8 + 0x10))(piVar8);
                checkObjectVsObjects(this,param_1,pIVar6);
                (**(code **)(*piVar8 + 0x24))(piVar8,param_1);
              }
            }
          }
          piVar8 = (int *)(**(code **)(*piVar8 + 0x40))(piVar8);
          piVar1 = piVar8;
        }
      }
      piVar9 = (int *)piVar9[2];
    }
    piVar9 = *(int **)(this + 0x14);
    while( true ) {
      piVar8 = (int *)0x0;
      if (*(int *)(this + 0x18) != 0) {
        piVar8 = *(int **)(*(int *)(this + 0x18) + 8);
      }
      if (piVar9 == piVar8) break;
      iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
      if (((*(uint *)(iVar5 + 4) & 1) == 0) && ((*(uint *)(iVar5 + 4) & 0x200) != 0)) {
        iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
        (**(code **)(*piVar9 + 0x1c))(piVar9,*(undefined4 *)(iVar5 + 0x60));
      }
      piVar9 = (int *)piVar9[2];
    }
    piVar9 = *(int **)(this + 0xc);
    while( true ) {
      piVar8 = (int *)0x0;
      if (*(int *)(this + 0x10) != 0) {
        piVar8 = *(int **)(*(int *)(this + 0x10) + 8);
      }
      if (piVar9 == piVar8) break;
      iVar5 = (**(code **)(*piVar9 + 0x10))(piVar9);
      if ((*(uint *)(iVar5 + 4) & 1) == 0) {
        piVar8 = piVar9;
        piVar1 = (int *)(*(uint *)(iVar5 + 4) & 0x200);
        while (piVar1 != (int *)0x0) {
          iVar5 = (**(code **)(*piVar8 + 0x10))(piVar8);
          if (((((byte)*(uint *)(iVar5 + 4) ^ 1) & 1) != 0) && ((*(uint *)(iVar5 + 4) & 0x200) != 0)
             ) {
            iVar5 = (**(code **)(*piVar8 + 0x10))(piVar8);
            piVar1 = *(int **)(iVar5 + 0x60);
            uVar7 = (**(code **)(*piVar1 + 0xbc))(piVar1);
            if ((char)uVar7 == '\0') {
              (**(code **)(*piVar8 + 0x1c))(piVar8,piVar1,uVar7,uVar7);
              (**(code **)(*piVar8 + 0x20))
                        (piVar8,piVar1,0x3ee66666,0x3f666666,0x3ee66666,0x40000000,0,0);
            }
          }
          piVar8 = (int *)(**(code **)(*piVar8 + 0x40))(piVar8);
          piVar1 = piVar8;
        }
      }
      piVar9 = (int *)piVar9[2];
    }
  }
  else {
    uVar3 = *(uint *)(param_2 + 4) & 1;
    if ((((char)uVar3 == '\0') && ((*(uint *)(param_2 + 4) & 0x200) != 0)) &&
       (piVar9 = *(int **)(param_2 + 0x60), piVar9 != (int *)0x0)) {
      piVar8 = *(int **)(param_2 + 100);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x28))(piVar8,collisionCheckedCounter + -1,uVar3,uVar3);
      }
      uVar4 = (**(code **)(*piVar9 + 0xcc))(piVar9);
      uVar7 = extraout_ECX;
      if ((char)uVar4 == '\0') {
        checkObjectVsObjects(this,param_1,(ICompositeObject *)param_2);
        (**(code **)(*piVar8 + 0x24))(piVar8,param_1,param_2,uVar4);
        uVar7 = extraout_ECX_00;
      }
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x1c))(piVar8,piVar9,uVar7,uVar7);
        (**(code **)(*piVar8 + 0x20))(piVar8,piVar9,0x3ee66666,0x3f666666,0x3ee66666,0x40000000,0,0)
        ;
      }
    }
  }
  return;
}

