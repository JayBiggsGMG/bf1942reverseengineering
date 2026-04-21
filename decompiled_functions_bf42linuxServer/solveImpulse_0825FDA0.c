// Original: solveImpulse
// Cleaned: solveImpulse
// Address: 0x0825FDA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::ResponsePhysics::solveImpulse(dice::ref2::world::IPhysicsNode*) */

void __thiscall
dice::ref2::world::ResponsePhysics::solveImpulse(ResponsePhysics *this,IPhysicsNode *param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  BaseMatrix4 *pBVar9;
  undefined4 extraout_ECX;
  ICompositeObject *pIVar10;
  Mat4 *extraout_EDX;
  Mat4 *extraout_EDX_00;
  BaseMatrix4 *pBVar11;
  ushort uVar12;
  float fVar13;
  IObject *pIVar14;
  BaseMatrix4 local_cc [64];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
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
  float local_24;
  
  local_24 = 0.0;
  local_2c = 0.0;
  local_28 = 0.0;
  iVar3 = (**(code **)(*(int *)this + 0x10))(this);
  iVar3 = (**(code **)(**(int **)(iVar3 + 0x4c) + 0xc))(*(int **)(iVar3 + 0x4c));
  if (iVar3 == CID_SpringTemplate) {
    local_38 = *(float *)(this + 0x6c);
    fVar13 = *(float *)(this + 0x70);
    fVar1 = (*(float *)(this + 0x1c) * fVar13 +
            *(float *)(this + 0x14) * *(float *)(this + 0x68) + *(float *)(this + 0x18) * local_38)
            - (*(float *)(this + 0x28) * fVar13 +
              *(float *)(this + 0x24) * local_38 + *(float *)(this + 0x68) * *(float *)(this + 0x20)
              );
    local_34 = 0.0;
    if ((0.0 <= fVar1) && (local_34 = fVar1, 1.0 < fVar1)) {
      local_34 = 1.0;
    }
    local_3c = *(float *)(this + 0x68) * local_34;
    local_38 = local_38 * local_34;
    local_34 = local_34 * fVar13;
    if ((((byte)(local_3c < 0.0 | (byte)((ushort)((ushort)NAN(local_3c) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_3c == 0.0) << 0xe) >> 8)) != 0x40) ||
        ((byte)(local_38 < 0.0 | (byte)((ushort)((ushort)NAN(local_38) << 10) >> 8) |
               (byte)((ushort)((ushort)(local_38 == 0.0) << 0xe) >> 8)) != 0x40)) ||
       ((byte)(local_34 < 0.0 | (byte)((ushort)((ushort)NAN(local_34) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_34 == 0.0) << 0xe) >> 8)) != 0x40)) {
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
      local_3c = *pfVar6 + local_2c;
      local_38 = pfVar6[1] + local_28;
      local_34 = pfVar6[2] + local_24;
      local_2c = local_3c;
      local_28 = local_38;
      local_24 = local_34;
      (**(code **)(*(int *)param_1 + 0x30))(param_1,&local_3c);
    }
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    piVar5 = (int *)(**(code **)(*(int *)this + 0x10))(this);
    pIVar10 = (ICompositeObject *)0x0;
    if (piVar5 != (int *)0x0) {
      pIVar10 = (ICompositeObject *)
                (**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,piVar5,piVar5);
    }
    if (pIVar10 != (ICompositeObject *)0x0) {
      piVar5 = (int *)getRootParent(pIVar10);
    }
    if (piVar4 == piVar5) {
      local_2c = *(float *)(this + 0x14);
      local_28 = *(float *)(this + 0x18);
      local_24 = *(float *)(this + 0x1c);
      if ((((byte)(local_2c < 0.0 | (byte)((ushort)((ushort)NAN(local_2c) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_2c == 0.0) << 0xe) >> 8)) != 0x40) ||
          ((byte)(local_28 < 0.0 | (byte)((ushort)((ushort)NAN(local_28) << 10) >> 8) |
                 (byte)((ushort)((ushort)(local_28 == 0.0) << 0xe) >> 8)) != 0x40)) ||
         ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) != 0x40)) {
        pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        pBVar11 = (BaseMatrix4 *)&local_8c;
        local_8c = *pfVar6 + local_2c;
        local_88 = pfVar6[1] + local_28;
        local_84 = pfVar6[2] + local_24;
        local_2c = local_8c;
        local_28 = local_88;
        local_24 = local_84;
        (**(code **)(*(int *)param_1 + 0x30))(param_1,pBVar11);
        iVar3 = (**(code **)(**(int **)(*(int *)(this + 0x10) + 0x4c) + 0xc))
                          (*(int **)(*(int *)(this + 0x10) + 0x4c));
        if (iVar3 == CID_BFSoldierTemplate) {
          if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_08770e94 = 0;
            DAT_08770e98 = 0;
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
          }
          uVar2 = DAT_08770e98;
          uVar7 = DAT_08770e94;
          *(float *)(this + 0x8c) =
               BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          *(undefined4 *)(this + 0x90) = uVar7;
          *(undefined4 *)(this + 0x94) = uVar2;
        }
        else if (iVar3 == CID_ProjectileTemplate) {
          piVar5 = (int *)0x0;
          piVar4 = *(int **)(this + 0x10);
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,this,this);
          }
          if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
            iVar3 = (**(code **)(*piVar4 + 0x40))(piVar4);
          }
          else {
            iVar3 = (**(code **)(*piVar5 + 0x74))(piVar5);
          }
          fVar13 = *(float *)(this + 0x70) * *(float *)(iVar3 + 0x28) +
                   *(float *)(this + 0x6c) * *(float *)(iVar3 + 0x24) +
                   *(float *)(this + 0x68) * *(float *)(iVar3 + 0x20);
          if (1.0 < fVar13) {
            fVar13 = 1.0;
          }
          uVar12 = (ushort)(_DAT_086648ec < fVar13) << 8 |
                   (ushort)(NAN(_DAT_086648ec) || NAN(fVar13)) << 10 |
                   (ushort)(_DAT_086648ec == fVar13) << 0xe;
          uVar7 = CONCAT22((short)((uint)(iVar3 + 0x20) >> 0x10),uVar12);
          if ((char)(uVar12 >> 8) == '\0') {
            fVar13 = _DAT_086648ec;
          }
          fVar13 = fVar13 * _DAT_0866d614;
          piVar4 = *(int **)(this + 0x10);
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,uVar7,uVar7);
          }
          if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
            puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
          }
          else {
            puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
          }
          pBVar11 = local_cc;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pBVar11 = *puVar8;
            puVar8 = puVar8 + 1;
            pBVar11 = pBVar11 + 4;
          }
          pitch<float>(local_cc,fVar13);
          pIVar14 = (IObject *)local_cc;
          setTransformation(pIVar14,extraout_EDX);
          piVar4 = *(int **)(this + 0x10);
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            pIVar14 = IID_ICompositeObject;
            piVar5 = (int *)(**(code **)(*piVar4 + 8))
                                      (piVar4,IID_ICompositeObject,extraout_ECX,extraout_ECX);
          }
          if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x40))(piVar4,pIVar14);
          }
          else {
            pfVar6 = (float *)(**(code **)(*piVar5 + 0x74))(piVar5);
          }
          fVar1 = *(float *)(this + 0x70) * pfVar6[2] +
                  *(float *)(this + 0x6c) * pfVar6[1] + *(float *)(this + 0x68) * *pfVar6;
          if (1.0 < fVar1) {
            fVar1 = 1.0;
          }
          if (fVar1 < _DAT_086648ec) {
            fVar1 = _DAT_086648ec;
          }
          piVar4 = *(int **)(this + 0x10);
          fVar1 = -fVar1 * _DAT_0866d614;
          piVar5 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            piVar5 = (int *)(**(code **)(*piVar4 + 8))(piVar4,IID_ICompositeObject,fVar13,fVar13);
          }
          if ((piVar5 == (int *)0x0) || (piVar5[0x14] == 0)) {
            puVar8 = (undefined4 *)(**(code **)(*piVar4 + 0x40))(piVar4);
          }
          else {
            puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x74))(piVar5);
          }
          pBVar11 = local_cc;
          pBVar9 = local_cc;
          for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
            *(undefined4 *)pBVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            pBVar9 = pBVar9 + 4;
          }
          pBVar9 = roll<float>(pBVar11,fVar1);
          setTransformation((IObject *)pBVar9,extraout_EDX_00);
          if (BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero == '\0') {
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = 0.0;
            DAT_08770e94 = 0;
            DAT_08770e98 = 0;
            BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero = '\x01';
          }
          uVar2 = DAT_08770e98;
          uVar7 = DAT_08770e94;
          *(float *)(this + 0x8c) =
               BaseVector3<float,dice::ref2::VectorTraits3<float>>::getZero()::zero;
          *(undefined4 *)(this + 0x90) = uVar7;
          *(undefined4 *)(this + 0x94) = uVar2;
        }
        local_5c = *(float *)(this + 0x2c) * g_simulationFps;
        local_58 = *(float *)(this + 0x30) * g_simulationFps;
        local_54 = g_simulationFps * *(float *)(this + 0x34);
        local_64 = *(float *)(this + 0xac) + 1.0;
        local_6c = local_5c * local_64;
        local_68 = local_58 * local_64;
        local_64 = local_64 * local_54;
        local_8c = local_6c * _DAT_086648e8;
        local_88 = local_68 * _DAT_086648e8;
        local_84 = local_64 * _DAT_086648e8;
        local_7c = local_8c;
        local_78 = local_88;
        local_74 = local_84;
        pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1,pBVar11);
        local_4c = *(float *)(this + 0x8c) + *pfVar6;
        local_48 = *(float *)(this + 0x90) + pfVar6[1];
        local_44 = *(float *)(this + 0x94) + pfVar6[2];
        local_3c = local_4c;
        local_38 = local_48;
        local_34 = local_44;
        (**(code **)(*(int *)param_1 + 0x68))(param_1,&local_4c,&local_8c);
      }
    }
    else {
      local_2c = *(float *)(this + 0x14);
      local_28 = *(float *)(this + 0x18);
      local_24 = *(float *)(this + 0x1c);
      if ((((byte)(local_2c < 0.0 | (byte)((ushort)((ushort)NAN(local_2c) << 10) >> 8) |
                  (byte)((ushort)((ushort)(local_2c == 0.0) << 0xe) >> 8)) != 0x40) ||
          ((byte)(local_28 < 0.0 | (byte)((ushort)((ushort)NAN(local_28) << 10) >> 8) |
                 (byte)((ushort)((ushort)(local_28 == 0.0) << 0xe) >> 8)) != 0x40)) ||
         ((byte)(local_24 < 0.0 | (byte)((ushort)((ushort)NAN(local_24) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_24 == 0.0) << 0xe) >> 8)) != 0x40)) {
        piVar5 = (int *)(**(code **)(*(int *)this + 0x10))(this);
        pIVar10 = (ICompositeObject *)0x0;
        if (piVar5 != (int *)0x0) {
          pIVar10 = (ICompositeObject *)
                    (**(code **)(*piVar5 + 8))(piVar5,IID_ICompositeObject,piVar4,piVar4);
        }
        if (pIVar10 != (ICompositeObject *)0x0) {
          piVar5 = (int *)getRootParent(pIVar10);
        }
        piVar4 = (int *)piVar5[0x18];
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))(piVar4);
        local_3c = *pfVar6 + local_2c;
        local_38 = pfVar6[1] + local_28;
        local_34 = pfVar6[2] + local_24;
        local_2c = local_3c;
        local_28 = local_38;
        local_24 = local_34;
        (**(code **)(*piVar4 + 0x30))(piVar4,&local_3c);
        local_6c = *(float *)(this + 0x2c) * g_simulationFps;
        local_68 = *(float *)(this + 0x30) * g_simulationFps;
        local_64 = g_simulationFps * *(float *)(this + 0x34);
        local_54 = *(float *)(this + 0xac) + 1.0;
        local_5c = local_6c * local_54;
        local_58 = local_68 * local_54;
        local_54 = local_54 * local_64;
        local_4c = local_5c * _DAT_086648e8;
        local_48 = local_58 * _DAT_086648e8;
        local_44 = local_54 * _DAT_086648e8;
        local_3c = local_4c;
        local_38 = local_48;
        local_34 = local_44;
        pfVar6 = (float *)(**(code **)(*(int *)param_1 + 0x2c))(param_1);
        local_8c = *(float *)(this + 0x8c) + *pfVar6;
        local_88 = *(float *)(this + 0x90) + pfVar6[1];
        local_84 = *(float *)(this + 0x94) + pfVar6[2];
        local_7c = local_8c;
        local_78 = local_88;
        local_74 = local_84;
        (**(code **)(*piVar4 + 0x68))(piVar4,&local_7c,&local_3c);
      }
    }
  }
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  return;
}

