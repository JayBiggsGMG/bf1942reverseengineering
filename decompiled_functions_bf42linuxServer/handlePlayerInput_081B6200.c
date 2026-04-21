// Original: handlePlayerInput
// Cleaned: handlePlayerInput
// Address: 0x081B6200


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::FreeCamera::handlePlayerInput(dice::ref2::world::IPlayer*,
   dice::ref2::io::PlayerInput const&, float) */

void __thiscall
dice::ref2::world::FreeCamera::handlePlayerInput
          (FreeCamera *this,IPlayer *param_1,PlayerInput *param_2,float param_3)

{
  uint uVar1;
  float fVar2;
  IObject *pIVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  IObject *pIVar8;
  BaseMatrix4 *pBVar9;
  float *pfVar10;
  bool bVar11;
  undefined8 uVar12;
  BaseMatrix4 *pBVar13;
  Mat4 *pMVar14;
  undefined4 uVar15;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  IObject *local_74;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  IObject *local_24;
  
  if (*(int *)(this + 0x50) != 0) {
    return;
  }
  if (m_enableFreeCamera == '\0') {
    if ((this[0x1a8] != (FreeCamera)0x0) &&
       (iVar6 = (**(code **)(*bf::game + 0x74))(bf::game), iVar6 != 4)) {
      iVar6 = (**(code **)(*bf::game + 8))(bf::game,bf::IID_IGameServer);
      if (iVar6 == 0) {
        return;
      }
      if (((byte)((uint)*(undefined4 *)(param_2 + 0xdc) >> 0x1a) & 1) == 0) {
        bVar11 = false;
      }
      else {
        bVar11 = _DAT_086648e8 < *(float *)(param_2 + 0x68);
      }
      if (bVar11) {
        if (this[0x150] == (FreeCamera)0x0) {
          return;
        }
        followNextPlayer(this,false);
        if (*(int *)(this + 0x160) != -1) {
          *(undefined4 *)(this + 0x14c) = 0x41200000;
        }
        this[0x150] = (FreeCamera)0x0;
        return;
      }
      this[0x150] = (FreeCamera)0x1;
      return;
    }
    if (m_enableFreeCamera == '\0') {
      return;
    }
  }
  uVar1 = *(uint *)(param_2 + 0xdc);
  if ((uVar1 >> 5 & 1) == 0) {
    local_a0 = 0.0;
  }
  else {
    local_a0 = *(float *)(param_2 + 0x14);
  }
  if ((uVar1 >> 4 & 1) == 0) {
    local_a4 = 0.0;
  }
  else {
    local_a4 = *(float *)(param_2 + 0x10);
  }
  if ((uVar1 & 1) == 0) {
    local_a8 = 0.0;
  }
  else {
    local_a8 = *(float *)param_2;
  }
  if ((uVar1 >> 3 & 1) == 0) {
    local_ac = 0.0;
  }
  else {
    local_ac = *(float *)(param_2 + 0xc);
  }
  fVar2 = (float)_DAT_08679590;
  if ((((fVar2 <= ABS(local_a0)) || (fVar2 <= ABS(local_a4))) || (fVar2 <= ABS(local_a8))) ||
     (fVar2 <= ABS(local_ac))) {
    local_2c = 0.0;
    local_28 = 0.0;
    local_24 = (IObject *)0x0;
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
    local_4c = 0.0;
    local_48 = 0.0;
    local_44 = 0.0;
    pIVar3 = (IObject *)getRootParent((ICompositeObject *)this);
    local_b4 = FreeCameraTemplate::m_freeCameraBaseSpeed;
    if ((*(uint *)(param_2 + 0xdc) >> 0xc & 1) == 0) {
      bVar11 = false;
    }
    else {
      bVar11 = _DAT_086648e8 < *(float *)(param_2 + 0x30);
    }
    if (bVar11) {
      local_b4 = FreeCameraTemplate::m_freeCameraBaseSpeed *
                 FreeCameraTemplate::m_freeCameraSlowSpeed;
    }
    if ((*(uint *)(param_2 + 0xdc) >> 0xd & 1) == 0) {
      bVar11 = false;
    }
    else {
      bVar11 = _DAT_086648e8 < *(float *)(param_2 + 0x34);
    }
    if (bVar11) {
      local_b4 = local_b4 * FreeCameraTemplate::m_freeCameraFastSpeed;
    }
    pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x38))(pIVar3);
    local_38 = pfVar4[1];
    local_3c = *pfVar4;
    local_34 = pfVar4[2];
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_44 = local_a8 * local_b4 * _DAT_08674614 * param_3;
    local_4c = *pfVar4 * local_44;
    local_48 = pfVar4[1] * local_44;
    local_44 = local_44 * pfVar4[2];
    local_5c = local_4c + local_3c;
    local_58 = local_48 + local_38;
    local_54 = local_44 + local_34;
    local_3c = local_5c;
    local_38 = local_58;
    local_34 = local_54;
    (**(code **)(*(int *)pIVar3 + 0x3c))(pIVar3,&local_5c);
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      iVar6 = (**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_44 = local_ac * local_b4 * _DAT_08674614 * param_3;
    local_4c = *(float *)(iVar6 + 0x20) * local_44;
    local_48 = *(float *)(iVar6 + 0x24) * local_44;
    local_44 = local_44 * *(float *)(iVar6 + 0x28);
    local_5c = local_4c + local_3c;
    local_58 = local_48 + local_38;
    local_54 = local_44 + local_34;
    local_3c = local_5c;
    local_38 = local_58;
    local_34 = local_54;
    (**(code **)(*(int *)pIVar3 + 0x3c))(pIVar3,&local_5c);
    pMVar14 = (Mat4 *)(local_a4 * param_3 * _DAT_086644ac);
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    pfVar10 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
    yaw<float>((BaseMatrix4 *)local_9c,(float)pMVar14);
    setTransformation(pIVar3,pMVar14);
    pMVar14 = (Mat4 *)(local_a0 * param_3 * _DAT_086644ac);
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      puVar7 = (undefined4 *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    pBVar9 = (BaseMatrix4 *)local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)pBVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      pBVar9 = pBVar9 + 4;
    }
    pBVar9 = (BaseMatrix4 *)local_9c;
    pBVar13 = pBVar9;
    pitch<float>(pBVar9,(float)pMVar14);
    setTransformation((IObject *)pBVar13,pMVar14);
    puVar7 = (undefined4 *)(**(code **)(*(int *)pIVar3 + 0x38))(pIVar3,pBVar9);
    local_3c = (float)*puVar7;
    local_38 = (float)puVar7[1];
    local_34 = (float)puVar7[2];
    uVar15 = IID_ICompositeObject;
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      iVar6 = (**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_4c = *(float *)(iVar6 + 0x20);
    local_48 = *(float *)(iVar6 + 0x24);
    local_44 = *(float *)(iVar6 + 0x28);
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_2c = *pfVar4;
    local_24 = (IObject *)pfVar4[2];
    local_28 = 0.0;
    fVar2 = local_2c * local_2c + 0.0 + (float)local_24 * (float)local_24;
    if (_DAT_08665f9c <= ABS(fVar2 - 1.0)) {
      if (_DAT_08665f9c <= ABS(fVar2)) {
        fVar2 = 1.0 / SQRT(fVar2);
        local_2c = local_2c * fVar2;
        local_28 = fVar2 * 0.0;
        local_24 = (IObject *)(fVar2 * (float)local_24);
      }
      else {
        local_2c = 0.0;
        local_24 = (IObject *)0x0;
      }
    }
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject,uVar15,uVar15);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      uVar12 = (**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      uVar12 = (**(code **)(*piVar5 + 0x74))(piVar5);
    }
    pfVar4 = (float *)uVar12;
    pfVar10 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
    local_9c[0] = local_2c;
    local_9c[1] = local_28;
    local_9c[2] = (float)local_24;
    setTransformation((IObject *)local_9c,(Mat4 *)((ulonglong)uVar12 >> 0x20));
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      iVar6 = (**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
    }
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_2c = pfVar4[2] * *(float *)(iVar6 + 0x24) - pfVar4[1] * *(float *)(iVar6 + 0x28);
    local_28 = *pfVar4 * *(float *)(iVar6 + 0x28) - pfVar4[2] * *(float *)(iVar6 + 0x20);
    local_24 = (IObject *)
               (pfVar4[1] * *(float *)(iVar6 + 0x20) - *pfVar4 * *(float *)(iVar6 + 0x24));
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
    pIVar8 = (IObject *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((pIVar8 == (IObject *)0x0) || (*(int *)(pIVar8 + 0x50) == 0)) {
      pIVar8 = pIVar3;
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))();
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar8 + 0x74))();
    }
    pfVar10 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
    local_8c = local_2c;
    local_88 = local_28;
    local_84 = (float)local_24;
    setTransformation(pIVar3,(Mat4 *)pIVar8);
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject);
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      iVar6 = (**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      iVar6 = (**(code **)(*piVar5 + 0x74))(piVar5);
    }
    local_2c = *(float *)(iVar6 + 0x18) * pfVar4[1] - *(float *)(iVar6 + 0x14) * pfVar4[2];
    local_28 = *(float *)(iVar6 + 0x10) * pfVar4[2] - *(float *)(iVar6 + 0x18) * *pfVar4;
    local_24 = (IObject *)
               (*(float *)(iVar6 + 0x14) * *pfVar4 - *(float *)(iVar6 + 0x10) * pfVar4[1]);
    BaseVector3<float,dice::ref2::VectorTraits3<float>>::normalize
              ((BaseVector3<float,dice::ref2::VectorTraits3<float>> *)&local_2c);
    piVar5 = (int *)0x0;
    if (pIVar3 != (IObject *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)pIVar3 + 8))(pIVar3,IID_ICompositeObject,pIVar3,pIVar3);
    }
    if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
      pfVar4 = (float *)(**(code **)(*(int *)pIVar3 + 0x40))(pIVar3);
    }
    else {
      pfVar4 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
    }
    pfVar10 = local_9c;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar10 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar10 = pfVar10 + 1;
    }
    local_7c = local_2c;
    local_78 = local_28;
    local_74 = local_24;
    setTransformation(local_24,(Mat4 *)local_9c);
  }
  return;
}

