// Original: addChild
// Cleaned: addChild
// Address: 0x0819B9D0


/* dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addChild(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::ICompositeObject>::addChild
          (BCompositeObject<dice::ref2::world::ICompositeObject> *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ICompositeObject *pIVar5;
  int iVar6;
  int iVar7;
  int extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 *puVar8;
  Debug *pDVar9;
  undefined1 *puVar10;
  allocator *paVar11;
  int local_15c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_14c [16];
  int local_13c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar6 = *(int *)(this + 0x60);
  piVar3 = *(int **)(param_1 + 0x60);
  iVar7 = iVar6;
  if (iVar6 == 0) {
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar11 = (allocator *)local_14c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    unaff_EBX = 0xffffffff;
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar10,paVar11,iVar7);
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar7 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar7 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar7 = local_11c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      iVar7 = extraout_EDX;
    }
  }
  if (piVar3 == (int *)0x0) {
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    paVar11 = (allocator *)local_12c;
    puVar10 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar11);
    unaff_EBX = 0xffffffff;
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar10,paVar11,iVar7);
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar3 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_15c[0] + -4);
    iVar6 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  else {
    (**(code **)(*piVar3 + 0x14))(piVar3,iVar6,unaff_EBX,unaff_EBX);
  }
  (**(code **)(*responsePhysicsManager + 0x10))(responsePhysicsManager,param_1,unaff_EBX,unaff_EBX);
  (**(code **)(*(int *)param_1 + 0x90))(param_1,this);
  if (*(int **)(this + 0xd8) == (int *)0x0) {
    *(ICompositeObject **)(this + 0xd8) = param_1;
    *(uint *)(this + 4) = *(uint *)(this + 4) | 0x1000000;
    pIVar5 = param_1;
  }
  else {
    pIVar5 = (ICompositeObject *)
             (**(code **)(**(int **)(this + 0xd8) + 0x88))
                       (*(undefined4 *)(this + 0xd8),param_1,unaff_EBX,unaff_EBX);
  }
  if (((byte)this[4] & 8) != 0) {
    pIVar5 = (ICompositeObject *)(**(code **)(*(int *)param_1 + 0x2c))(param_1,0x10,0,pIVar5);
  }
  if (((byte)param_1[5] & 8) != 0) {
    pIVar5 = (ICompositeObject *)
             (**(code **)(*BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl + 0x104)
             )(BObject<dice::ref2::world::ICompositeObject>::mObjectManagerImpl,param_1,pIVar5,
               pIVar5);
  }
  uVar4 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x10000,pIVar5);
  if (BaseMatrix4<float>::getIdentity()::identity == '\0') {
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_15c,1.0,0.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_14c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
              ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)local_13c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_12c,0.0,0.0,0.0,1.0);
    uVar4 = BaseMatrix4<float>::set
                      ((BaseMatrix4<float> *)&BaseMatrix4<float>::getIdentity()::identity,
                       (BaseVector4 *)local_15c,(BaseVector4 *)local_14c,(BaseVector4 *)local_13c,
                       (BaseVector4 *)local_12c);
    BaseMatrix4<float>::getIdentity()::identity = '\x01';
  }
  puVar8 = &BaseMatrix4<float>::getIdentity()::identity;
  pDVar9 = local_10c;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)pDVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    pDVar9 = pDVar9 + 4;
  }
  (**(code **)(*(int *)param_1 + 0x78))(param_1,local_10c,uVar4,uVar4);
  (**(code **)(*(int *)this + 0x2c))(this,0x280020,0);
  iVar6 = getRootParent((ICompositeObject *)this);
  piVar3 = *(int **)(iVar6 + 100);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x54))(piVar3);
    (**(code **)(*piVar3 + 0x3c))(piVar3);
  }
  piVar3 = *(int **)(param_1 + 100);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x54))(piVar3);
  }
  return;
}

