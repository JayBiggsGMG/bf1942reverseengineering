// Original: addItem
// Cleaned: addItem
// Address: 0x0827EC40


/* dice::ref2::world::BFSoldier::addItem(dice::ref2::world::IPlayerObject*, int) */

void __thiscall
dice::ref2::world::BFSoldier::addItem(BFSoldier *this,IPlayerObject *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  string *psVar5;
  ostream *poVar6;
  int iVar7;
  IPlayerObject *pIVar8;
  BFSoldier *pBVar9;
  int local_19c [4];
  allocator local_18c [16];
  int local_17c [4];
  allocator local_16c [16];
  Debug local_15c [16];
  ostream local_14c [224];
  int local_6c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (param_1 != (IPlayerObject *)0x0) {
    iVar7 = *(int *)(this + 0x4c);
    local_6c[0] = 0;
    local_6c[2] = 0;
    local_6c[1] = 0x40000000;
    local_2c = 0;
    local_28 = 0x40000000;
    local_24 = 0;
    piVar4 = (int *)(**(code **)(*(int *)param_1 + 8))(param_1,IID_IItemObject);
    if (piVar4 == (int *)0x0) {
      psVar5 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c))
      ;
      std::string::string((string *)local_6c,"",local_16c);
      std::string::string((string *)local_17c,"",local_18c);
      Debug::Debug(local_15c,4,(string *)local_17c,0,local_6c);
      poVar6 = std::operator<<(local_14c,"addItem(), not an item: ");
      std::operator<<(poVar6,psVar5);
      Debug::~Debug(local_15c);
      LOCK();
      piVar4 = (int *)(local_17c[0] + -4);
      iVar7 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_6c[0] + -4);
      iVar7 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar7 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_6c[0] + -0xc));
      }
    }
    else {
      if ((param_2 < 1) || (*(int *)(iVar7 + 0x2d4) <= param_2)) {
        param_2 = (**(code **)(*piVar4 + 0x2c))(piVar4);
      }
      if ((param_2 < 1) || (*(int *)(iVar7 + 0x2d4) <= param_2)) {
        psVar5 = (string *)
                 (**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
        std::string::string((string *)local_19c,"",local_18c);
        std::string::string((string *)local_17c,"",local_16c);
        Debug::Debug(local_15c,4,(string *)local_17c,0,local_19c);
        poVar6 = std::operator<<(local_14c,"addItem(), wrong index:");
        if (((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 0x40) == 0) &&
           ((*(uint *)(poVar6 + *(int *)(*(int *)poVar6 + -0xc) + 0xc) & 8) == 0)) {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,param_2);
        }
        else {
          poVar6 = (ostream *)std::ostream::operator<<(poVar6,param_2);
        }
        poVar6 = std::operator<<(poVar6," item:");
        std::operator<<(poVar6,psVar5);
        Debug::~Debug(local_15c);
        LOCK();
        piVar1 = (int *)(local_17c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_17c[0] + -0xc));
        }
        LOCK();
        piVar1 = (int *)(local_19c[0] + -4);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 < 1) {
          std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
        }
      }
      *(undefined4 *)(param_2 * 4 + *(int *)(this + 0x3ac)) = *(undefined4 *)(param_1 + 0x48);
      bVar3 = (bool)bf::isPhysicsDisabled((IPlayerObject *)this);
      if (bVar3 != false) {
        bf::disablePhysics((bf *)param_1,(IPlayerObject *)0x1,bVar3);
      }
      pIVar8 = param_1;
      pBVar9 = (BFSoldier *)param_2;
      (**(code **)(*(int *)this + 0x154))(this,param_1,param_2,param_2);
      (**(code **)(*piVar4 + 0x28))(piVar4);
      piVar1 = *(int **)(this + 1000);
      if (piVar1 != (int *)0x0) {
        iVar2 = *piVar4;
        pIVar8 = (IPlayerObject *)(**(code **)(*piVar1 + 0x48))(piVar1);
        (**(code **)(iVar2 + 0x14))(piVar4,pIVar8);
      }
      if (this[0x268] != (BFSoldier)0x0) {
        pIVar8 = *(IPlayerObject **)(iVar7 + 0x1a0);
        param_2 = (int)this;
        pBVar9 = this;
        setFirstPersonFov((ICompositeObject *)param_1,(float)pIVar8);
      }
      iVar7 = getRootParent((ICompositeObject *)this);
      piVar4 = *(int **)(iVar7 + 0x58);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x30))(piVar4,pIVar8,param_2,pBVar9);
      }
    }
  }
  return;
}

