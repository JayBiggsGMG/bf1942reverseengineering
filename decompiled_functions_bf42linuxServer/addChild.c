// Original: addChild
// Cleaned: addChild
// Address: 0x0816C970


/* dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::addChild(dice::ref2::world::ICompositeObject*)
    */

void __thiscall
dice::ref2::world::BCompositeObject<dice::ref2::world::IPlayerObject>::addChild
          (BCompositeObject<dice::ref2::world::IPlayerObject> *this,ICompositeObject *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  int extraout_EDX_03;
  uint unaff_EBX;
  undefined4 *puVar7;
  Debug *pDVar8;
  undefined1 *puVar9;
  allocator *paVar10;
  int local_15c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_14c [16];
  int local_13c [4];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_12c [16];
  int local_11c [4];
  Debug local_10c [16];
  ostream local_fc [236];
  
  iVar5 = *(int *)(this + 0x60);
  piVar3 = *(int **)(param_1 + 0x60);
  iVar6 = iVar5;
  if (iVar5 == 0) {
    std::string::string((string *)local_11c,"",(allocator *)local_12c);
    paVar10 = (allocator *)local_14c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    unaff_EBX = 0xffffffff;
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_11c,puVar9,paVar10,iVar6);
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar1 = (int *)(local_13c[0] + -4);
    iVar6 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar6 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_11c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    iVar6 = local_11c[0];
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_11c[0] + -0xc));
      iVar6 = extraout_EDX_03;
    }
  }
  if (piVar3 == (int *)0x0) {
    std::string::string((string *)local_15c,"",(allocator *)local_14c);
    paVar10 = (allocator *)local_12c;
    puVar9 = &DAT_08663f96;
    std::string::string((string *)local_13c,"",paVar10);
    unaff_EBX = 0xffffffff;
    Debug::Debug(local_10c,4,(string *)local_13c,0,(string *)local_15c,puVar9,paVar10,iVar6);
    std::operator<<(local_fc,"No physicsNodeComp!");
    Debug::~Debug(local_10c);
    LOCK();
    piVar3 = (int *)(local_13c[0] + -4);
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_13c[0] + -0xc));
    }
    LOCK();
    piVar3 = (int *)(local_15c[0] + -4);
    iVar5 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar5 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_15c[0] + -0xc));
    }
  }
  else {
    (**(code **)(*piVar3 + 0x14))(piVar3,iVar5,unaff_EBX,unaff_EBX);
  }
  (**(code **)(*responsePhysicsManager + 0x10))(responsePhysicsManager,param_1,unaff_EBX,unaff_EBX);
  (**(code **)(*(int *)param_1 + 0x90))(param_1,this);
  if (*(int **)(this + 0xd8) == (int *)0x0) {
    unaff_EBX = *(uint *)(this + 4) | 0x1000000;
    *(ICompositeObject **)(this + 0xd8) = param_1;
    *(uint *)(this + 4) = unaff_EBX;
    uVar4 = extraout_EDX;
  }
  else {
    (**(code **)(**(int **)(this + 0xd8) + 0x88))(*(undefined4 *)(this + 0xd8),param_1,this,this);
    uVar4 = extraout_EDX_02;
  }
  if (((byte)this[4] & 8) != 0) {
    (**(code **)(*(int *)param_1 + 0x2c))(param_1,0x10,0,this);
    uVar4 = extraout_EDX_01;
  }
  if (((byte)param_1[5] & 8) != 0) {
    (**(code **)(*BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl + 0x104))
              (BObject<dice::ref2::world::IPlayerObject>::mObjectManagerImpl,param_1,unaff_EBX,
               unaff_EBX);
    uVar4 = extraout_EDX_00;
  }
  uVar4 = (**(code **)(*(int *)param_1 + 0x2c))(param_1,0,0x10000,uVar4);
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
  puVar7 = &BaseMatrix4<float>::getIdentity()::identity;
  pDVar8 = local_10c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pDVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    pDVar8 = pDVar8 + 4;
  }
  (**(code **)(*(int *)param_1 + 0x78))(param_1,local_10c,uVar4,uVar4);
  (**(code **)(*(int *)this + 0x2c))(this,0x280020,0);
  iVar5 = getRootParent((ICompositeObject *)this);
  piVar3 = *(int **)(iVar5 + 100);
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

