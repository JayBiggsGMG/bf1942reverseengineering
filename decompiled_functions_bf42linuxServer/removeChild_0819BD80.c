// Original: removeChild
// Cleaned: removeChild
// Address: 0x0819BD80


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeChild(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::removeChild
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  BCompositeObject<dice::ref2::world::ICompositeObject> *pBVar1;
  ICompositeObject *pIVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  allocator *extraout_ECX_02;
  allocator *extraout_ECX_03;
  allocator *extraout_ECX_04;
  allocator *paVar5;
  allocator *extraout_ECX_05;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined1 *puVar6;
  int *piVar7;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [32];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if (param_1 != (ICompositeObject *)0x0) {
    pBVar1 = *(BCompositeObject<dice::ref2::world::ICompositeObject> **)(param_1 + 0x50);
    if (pBVar1 == this) {
      iVar3 = getRootParent((ICompositeObject *)this);
      piVar7 = *(int **)(iVar3 + 100);
      uVar4 = extraout_ECX;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x54))(piVar7);
        (**(code **)(*piVar7 + 0x3c))(piVar7);
        uVar4 = extraout_ECX_00;
      }
      piVar7 = *(int **)(param_1 + 100);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x54))(piVar7);
        uVar4 = extraout_ECX_01;
      }
      piVar7 = *(int **)(param_1 + 0x60);
      if (piVar7 == (int *)0x0) {
        std::string::string((string *)local_15c,"",local_14c);
        paVar5 = local_12c;
        puVar6 = &DAT_08663f96;
        std::string::string((string *)local_13c,"",paVar5);
        Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar6,paVar5,piVar7);
        std::operator<<(local_fc,"No physicsNodeComp!");
        Debug::~Debug(local_10c);
        LOCK();
        piVar7 = (int *)(local_13c[0] + -4);
        iVar3 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
        }
        paVar5 = (allocator *)(local_15c[0] + -0xc);
        LOCK();
        piVar7 = (int *)(local_15c[0] + -4);
        iVar3 = *piVar7;
        *piVar7 = *piVar7 + -1;
        UNLOCK();
        if (iVar3 < 1) {
          std::string::_Rep::_M_destroy(paVar5);
          paVar5 = extraout_ECX_05;
          local_15c[0] = extraout_EDX_00;
        }
      }
      else {
        (**(code **)(*piVar7 + 0x14))(piVar7,0,uVar4,uVar4);
        paVar5 = extraout_ECX_02;
        local_15c[0] = extraout_EDX;
      }
      pIVar2 = *(ICompositeObject **)(this + 0xd8);
      if (pIVar2 == param_1) {
        *(undefined4 *)(this + 0xd8) = *(undefined4 *)(param_1 + 0x54);
        (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x10000,0x10,paVar5);
        uVar4 = (**(code **)(*(int *)param_1 + 0x90))(param_1,0);
        if (((byte)param_1[5] & 8) != 0) {
          uVar4 = (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl +
                              0xf4))(BObject<dice::ref2::world::ICompositeObject>::
                                     mObjectManagerImpl,param_1,uVar4,uVar4);
        }
        (**(code **)(*(int *)this + 0x2c))(this,0x280020,0,uVar4);
        paVar5 = extraout_ECX_04;
        if (*(int *)(this + 0xd8) == 0) {
          paVar5 = (allocator *)(*(uint *)(this + 4) & 0xfeffffff);
          *(allocator **)(this + 4) = paVar5;
        }
      }
      else if (pIVar2 != (ICompositeObject *)0x0) {
        (**(code **)(*(int *)pIVar2 + 0x8c))
                  (*(undefined4 *)(this + 0xd8),param_1,local_15c[0],local_15c[0]);
        paVar5 = extraout_ECX_03;
      }
      (**(code **)(*responsePhysicsManager + 0xc))(responsePhysicsManager,param_1,paVar5,paVar5);
    }
    else if (pBVar1 != (BCompositeObject<dice::ref2::world::ICompositeObject> *)0x0) {
      (**(code **)(*(int *)pBVar1 + 0x84))(pBVar1,param_1);
    }
  }
  return;
}

