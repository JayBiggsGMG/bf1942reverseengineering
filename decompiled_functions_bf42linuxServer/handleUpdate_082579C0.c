// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x082579C0


/* dice::ref2::world::Wing::handleUpdate(float, unsigned int) */

void dice::ref2::world::Wing::handleUpdate(float param_1,uint param_2)

{
  int *piVar1;
  RotationalBundleTemplate *pRVar2;
  BaseMatrix4 *pBVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  allocator *paVar8;
  int iVar9;
  allocator local_1cc [16];
  int local_1bc [4];
  allocator local_1ac [16];
  int local_19c [4];
  Debug local_18c [16];
  ostream local_17c [224];
  BaseMatrix4<float> local_9c [64];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_4c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_3c [16];
  BaseVector4<float,dice::ref2::VectorTraits4<float>> local_2c [28];
  
  iVar9 = *(int *)((int)param_1 + 0x60);
  pRVar2 = *(RotationalBundleTemplate **)((int)param_1 + 0x4c);
  if (iVar9 == 0) {
    std::string::string((string *)local_19c,"",local_1ac);
    paVar8 = local_1cc;
    puVar7 = &DAT_08663f96;
    std::string::string((string *)local_1bc,"",paVar8);
    Debug::Debug(local_18c,4,(string *)local_1bc,0,(string *)local_19c,puVar7,paVar8,iVar9);
    std::operator<<(local_17c,"No physicsNodeComp!");
    Debug::~Debug(local_18c);
    LOCK();
    piVar1 = (int *)(local_1bc[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1bc[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_19c[0] + -4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_19c[0] + -0xc));
    }
  }
  else {
    if (pRVar2[0x1c8] != (RotationalBundleTemplate)0x0) {
      *(undefined4 *)((int)param_1 + 0x120) = *(undefined4 *)((int)param_1 + 0x144);
    }
    RotationalBundle::calculateAndClipAngle((RotationalBundle *)param_1,pRVar2,1,(float)param_2);
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_5c = 0x3f800000;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_2c,0.0,0.0,0.0,1.0);
    rotateXDeg<float>((BaseMatrix4 *)&local_5c,
                      (*(float *)((int)param_1 + 0x108) * *(float *)((int)param_1 + 0x14c)) /
                      (*(float *)((int)param_1 + 0x14c) + *(float *)((int)param_1 + 0x148)) -
                      *(float *)(pRVar2 + 0x1b8));
    pBVar3 = (BaseMatrix4 *)Bundle::getBundleTransformation((Bundle *)param_1);
    BaseMatrix4<float>::mult(local_9c,(BaseMatrix4 *)&local_5c,pBVar3);
    (**(code **)(*(int *)param_1 + 0x78))(param_1,local_9c);
    puVar4 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x40))(param_1);
    puVar6 = (undefined4 *)(iVar9 + 0xa4);
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)(iVar9 + 0xd4) = 0;
    *(undefined4 *)(iVar9 + 0xd8) = 0;
    *(undefined4 *)(iVar9 + 0xdc) = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_5c = 0x3f800000;
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_4c,0.0,1.0,0.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_3c,0.0,0.0,1.0,0.0);
    BaseVector4<float,dice::ref2::VectorTraits4<float>>::set(local_2c,0.0,0.0,0.0,1.0);
    rotateXDeg<float>((BaseMatrix4 *)&local_5c,*(float *)((int)param_1 + 0x108));
    pBVar3 = (BaseMatrix4 *)Bundle::getBundleTransformation((Bundle *)param_1);
    BaseMatrix4<float>::mult(local_9c,(BaseMatrix4 *)&local_5c,pBVar3);
    (**(code **)(*(int *)param_1 + 0x78))(param_1,local_9c);
  }
  return;
}

