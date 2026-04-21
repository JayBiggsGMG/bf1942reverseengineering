// Original: removeSibling
// Cleaned: removeSibling
// Address: 0x0816CF50


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::removeSibling(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::removeSibling
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  ICompositeObject *pIVar3;
  string *psVar4;
  ostream *poVar5;
  undefined4 uVar6;
  allocator local_14c [16];
  int local_13c [4];
  allocator local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  pIVar3 = *(ICompositeObject **)(this + 0x54);
  if (pIVar3 == param_1) {
    *(undefined4 *)(this + 0x54) = *(undefined4 *)(param_1 + 0x54);
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x10000,0x10);
    uVar6 = (**(code **)(*(int *)param_1 + 0x90))(param_1,0);
    if (((byte)param_1[5] & 8) != 0) {
      uVar6 = (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0xf4))
                        (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,param_1,uVar6
                         ,uVar6);
    }
    (**(code **)(*(int *)this + 0x2c))(this,0x280020,0,uVar6);
  }
  else if (pIVar3 == (ICompositeObject *)0x0) {
    psVar4 = (string *)(**(code **)(**(int **)(param_1 + 0x4c) + 0x14))(*(int **)(param_1 + 0x4c));
    std::string::string((string *)local_11c,"",local_12c);
    std::string::string((string *)local_13c,"",local_14c);
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c);
    poVar5 = std::operator<<(local_fc,"RemoveChild/Sibling: The child or sibling can not be find:");
    std::operator<<(poVar5,psVar4);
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
  else {
    (**(code **)(*(int *)pIVar3 + 0x8c))(*(undefined4 *)(this + 0x54),param_1);
  }
  return;
}

