// Original: handleUpdate
// Cleaned: handleUpdate
// Address: 0x081DE950


/* dice::ref2::world::RotationalBundle::handleUpdate(float, unsigned int) */

void __thiscall
dice::ref2::world::RotationalBundle::handleUpdate(RotationalBundle *this,float param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  RotationalBundleTemplate *pRVar3;
  undefined4 uVar4;
  int *piVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  BaseMatrix4 *pBVar9;
  float *pfVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  allocator *paVar14;
  undefined4 uVar15;
  float local_21c;
  float local_218;
  float local_214;
  allocator local_20c [16];
  allocator *local_1fc [4];
  allocator local_1ec [16];
  Debug local_1dc [16];
  ostream local_1cc [224];
  int local_ec [4];
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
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
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  pcVar13 = (char *)param_1;
  SimpleObject::handleUpdate((SimpleObject *)this,param_1,param_2);
  pRVar3 = *(RotationalBundleTemplate **)(this + 0x4c);
  if (*(int *)(this + 0x50) != 0) {
    if (this[0x140] != (RotationalBundle)0x0) {
      this[0x140] = (RotationalBundle)0x0;
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0;
      local_5c = 1.0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
      local_98 = 0.0;
      local_94 = 0.0;
      local_90 = 0;
      local_9c = 1.0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_8c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_7c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,0.0,1.0);
      local_2c = *(float *)(pRVar3 + 0x168) + local_2c;
      local_28 = *(float *)(pRVar3 + 0x16c) + local_28;
      local_24 = *(float *)(pRVar3 + 0x170) + local_24;
      setRotation<float>((BaseMatrix4 *)&local_9c,(BaseVector3 *)(this + 0x104));
      local_dc = local_54 * local_7c + local_5c * local_9c + local_58 * local_8c;
      local_cc = local_44 * local_7c + local_48 * local_8c + local_4c * local_9c;
      local_bc = local_34 * local_7c + local_3c * local_9c + local_38 * local_8c;
      local_ac = local_7c * local_24 + local_9c * local_2c + local_8c * local_28 + local_6c;
      local_d8 = local_54 * local_78 + local_5c * local_98 + local_58 * local_88;
      local_d0 = 0;
      local_c8 = local_44 * local_78 + local_48 * local_88 + local_4c * local_98;
      local_b8 = local_3c * local_98 + local_38 * local_88 + local_34 * local_78;
      local_a8 = local_98 * local_2c + local_88 * local_28 + local_78 * local_24 + local_68;
      local_d4 = local_5c * local_94 + local_58 * local_84 + local_54 * local_74;
      local_c4 = local_44 * local_74 + local_48 * local_84 + local_4c * local_94;
      local_b4 = local_3c * local_94 + local_38 * local_84 + local_34 * local_74;
      local_a4 = local_2c * local_94 + local_84 * local_28 + local_74 * local_24 + local_64;
      local_c0 = 0;
      local_b0 = 0;
      local_a0 = 0x3f800000;
      param_2 = Bundle::getBundleTransformation((Bundle *)this);
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)&local_5c,(BaseMatrix4 *)&local_dc,(BaseMatrix4 *)param_2);
      pcVar13 = (char *)&local_5c;
      (**(code **)(*(int *)this + 0x78))(this,pcVar13);
      iVar8 = (**(code **)(*(int *)this + 0x40))(this);
      uVar15 = *(undefined4 *)(iVar8 + 0x24);
      uVar4 = *(undefined4 *)(iVar8 + 0x28);
      *(undefined4 *)(this + 0x134) = *(undefined4 *)(iVar8 + 0x20);
      *(undefined4 *)(this + 0x138) = uVar15;
      *(undefined4 *)(this + 0x13c) = uVar4;
    }
    bVar7 = false;
    local_ec[0] = 0;
    local_ec[1] = 0;
    local_ec[2] = 0;
    fVar2 = *(float *)(pRVar3 + 0x174);
    if ((((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) &&
        (fVar2 = *(float *)(pRVar3 + 0x178),
        (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) &&
       (fVar2 = *(float *)(pRVar3 + 0x17c),
       (byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40)) {
      bVar7 = true;
    }
    if (bVar7) {
      return;
    }
    if (pRVar3[0x1a8] != (RotationalBundleTemplate)0x0) {
      uVar11 = getRootParent((ICompositeObject *)this);
      uVar15 = (undefined4)((ulonglong)uVar11 >> 0x20);
      piVar5 = *(int **)((int)uVar11 + 0x60);
      if (piVar5 == (int *)0x0) {
        std::string::string((string *)local_ec,"",local_1ec);
        param_2 = (uint)local_20c;
        puVar12 = &DAT_08663f96;
        std::string::string((string *)local_1fc,"",(allocator *)param_2);
        Debug::Debug(local_1dc,4,(string *)local_1fc,0,local_ec,puVar12,param_2,uVar15);
        pcVar13 = "No physicsNodeComp!";
        std::operator<<(local_1cc,"No physicsNodeComp!");
        Debug::~Debug(local_1dc);
        LOCK();
        paVar14 = local_1fc[0] + -4;
        iVar8 = *(int *)paVar14;
        *(int *)paVar14 = *(int *)paVar14 + -1;
        UNLOCK();
        if (iVar8 < 1) {
          pcVar13 = (char *)&local_21c;
          std::string::_Rep::_M_destroy(local_1fc[0] + -0xc);
          param_2 = (uint)local_1fc[0];
        }
        LOCK();
        piVar1 = (int *)(local_ec[0] + -4);
        paVar14 = (allocator *)*piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if ((int)paVar14 < 1) {
          pcVar13 = (char *)&local_21c;
          std::string::_Rep::_M_destroy((allocator *)(local_ec[0] + -0xc));
          param_2 = (uint)paVar14;
        }
      }
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))(piVar5,pcVar13,param_2);
      fVar2 = *(float *)(pRVar3 + 0x1ac);
      fVar6 = pfVar10[2] * pfVar10[2] + pfVar10[1] * pfVar10[1] + *pfVar10 * *pfVar10;
      if (fVar2 * fVar2 < fVar6) {
        fVar6 = SQRT(fVar6);
        *(float *)(this + 0x104) = SQRT(fVar6) * (fVar2 / fVar6) * *(float *)(this + 0x104);
      }
    }
    local_21c = *(float *)(this + 0x104);
    this[0x141] = (RotationalBundle)0x1;
    local_218 = *(float *)(this + 0x108);
    local_214 = *(float *)(this + 0x10c);
    fVar2 = *(float *)(pRVar3 + 0x174);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      calculateAndClipAngle(this,pRVar3,0,param_1);
    }
    fVar2 = *(float *)(pRVar3 + 0x178);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      calculateAndClipAngle(this,pRVar3,1,param_1);
    }
    fVar2 = *(float *)(pRVar3 + 0x17c);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) != 0x40) {
      calculateAndClipAngle(this,pRVar3,2,param_1);
    }
    bVar7 = false;
    fVar2 = *(float *)(this + 0x104);
    if ((((byte)(local_21c < fVar2 |
                 (byte)((ushort)((ushort)(NAN(local_21c) || NAN(fVar2)) << 10) >> 8) |
                (byte)((ushort)((ushort)(local_21c == fVar2) << 0xe) >> 8)) == 0x40) &&
        (fVar2 = *(float *)(this + 0x108),
        (byte)(local_218 < fVar2 |
               (byte)((ushort)((ushort)(NAN(local_218) || NAN(fVar2)) << 10) >> 8) |
              (byte)((ushort)((ushort)(local_218 == fVar2) << 0xe) >> 8)) == 0x40)) &&
       (fVar2 = *(float *)(this + 0x10c),
       (byte)(local_214 < fVar2 |
              (byte)((ushort)((ushort)(NAN(local_214) || NAN(fVar2)) << 10) >> 8) |
             (byte)((ushort)((ushort)(local_214 == fVar2) << 0xe) >> 8)) == 0x40)) {
      bVar7 = true;
    }
    if (!bVar7) {
      local_58 = 0.0;
      local_54 = 0.0;
      local_50 = 0;
      local_5c = 1.0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_4c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_3c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_2c,0.0,0.0,0.0,1.0);
      local_98 = 0.0;
      local_94 = 0.0;
      local_90 = 0;
      local_9c = 1.0;
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_8c,0.0,1.0,0.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_7c,0.0,0.0,1.0,0.0);
      BaseVector4<float,dice::ref2::VectorTraits4<float>>::set
                ((BaseVector4<float,dice::ref2::VectorTraits4<float>> *)&local_6c,0.0,0.0,0.0,1.0);
      local_2c = *(float *)(pRVar3 + 0x168) + local_2c;
      local_28 = *(float *)(pRVar3 + 0x16c) + local_28;
      local_24 = *(float *)(pRVar3 + 0x170) + local_24;
      setRotation<float>((BaseMatrix4 *)&local_9c,(BaseVector3 *)(this + 0x104));
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)&local_dc,(BaseMatrix4 *)&local_5c,(BaseMatrix4 *)&local_9c);
      pBVar9 = (BaseMatrix4 *)Bundle::getBundleTransformation((Bundle *)this);
      BaseMatrix4<float>::mult((BaseMatrix4<float> *)&local_5c,(BaseMatrix4 *)&local_dc,pBVar9);
      (**(code **)(*(int *)this + 0x78))(this,&local_5c);
    }
    iVar8 = (**(code **)(*(int *)this + 0x40))(this);
    uVar15 = *(undefined4 *)(iVar8 + 0x24);
    uVar4 = *(undefined4 *)(iVar8 + 0x28);
    *(undefined4 *)(this + 0x134) = *(undefined4 *)(iVar8 + 0x20);
    *(undefined4 *)(this + 0x138) = uVar15;
    *(undefined4 *)(this + 0x13c) = uVar4;
  }
  (**(code **)(*(int *)this + 0xe0))(this);
  return;
}

