// Original: removeItem
// Cleaned: removeItem
// Address: 0x0827FCD0


/* dice::ref2::world::BFSoldier::removeItem(int) */

ICompositeObject * __thiscall dice::ref2::world::BFSoldier::removeItem(BFSoldier *this,int param_1)

{
  int *piVar1;
  int iVar2;
  ostream *this_00;
  allocator *extraout_ECX;
  allocator *extraout_ECX_00;
  allocator *paVar3;
  allocator *extraout_ECX_01;
  ICompositeObject *pIVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  undefined8 uVar6;
  undefined1 *puVar7;
  int local_15c [4];
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  if ((param_1 < 1) && (*(int *)(*(int *)(this + 0x4c) + 0x2d4) <= param_1)) {
    iVar2 = param_1;
    std::string::string((string *)local_11c,"",local_12c);
    paVar3 = local_14c;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar3);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar7,paVar3,iVar2);
    this_00 = std::operator<<(local_fc,"removeItem() wrong index:");
    if (((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 0x40) == 0) &&
       ((*(uint *)(this_00 + *(int *)(*(int *)this_00 + -0xc) + 0xc) & 8) == 0)) {
      std::ostream::operator<<(this_00,param_1);
    }
    else {
      std::ostream::operator<<(this_00,param_1);
    }
    unaff_EBX = 0xffffffff;
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
    }
  }
  pIVar4 = (ICompositeObject *)0x0;
  iVar2 = *(int *)(param_1 * 4 + *(int *)(this + 0x3ac));
  if (iVar2 != -1) {
    piVar1 = (int *)getWeaponFromId(this,iVar2);
    uVar6 = 0;
    paVar3 = extraout_ECX;
    if (piVar1 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar1 + 8))(piVar1,IID_IPlayerObject,unaff_EBX,unaff_EBX);
      paVar3 = extraout_ECX_00;
    }
    uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
    pIVar4 = (ICompositeObject *)uVar6;
    if (pIVar4 == (ICompositeObject *)0x0) {
      std::string::string((string *)local_15c,"",local_14c);
      paVar3 = local_12c;
      puVar7 = &DAT_08663f96;
      std::string::string((string *)local_13c,"",paVar3);
      Debug::Debug(local_10c,4,(string *)local_13c,0,local_15c,puVar7,paVar3,uVar5);
      std::operator<<(local_fc,"removeItem(): child not found");
      Debug::~Debug(local_10c);
      LOCK();
      piVar1 = (int *)(local_13c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
      }
      paVar3 = (allocator *)(local_15c[0] + -0xc);
      LOCK();
      piVar1 = (int *)(local_15c[0] + -4);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 < 1) {
        std::string::_Rep::_M_destroy(paVar3);
        paVar3 = extraout_ECX_01;
      }
    }
    iVar2 = *(int *)(pIVar4 + 0x50);
    if (iVar2 != 0) {
      (**(code **)(*(int *)this + 0x84))(this,pIVar4,paVar3,paVar3);
    }
    uVar5 = IID_IItemObject;
    *(undefined4 *)(param_1 * 4 + *(int *)(this + 0x3ac)) = 0xffffffff;
    piVar1 = (int *)(**(code **)(*(int *)pIVar4 + 8))(pIVar4,uVar5,iVar2,iVar2);
    (**(code **)(*piVar1 + 0x28))(piVar1);
    setFirstPersonFov(pIVar4,-1.0);
    iVar2 = getRootParent((ICompositeObject *)this);
    piVar1 = *(int **)(iVar2 + 0x58);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x30))(piVar1);
    }
  }
  return pIVar4;
}

