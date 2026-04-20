// Original: isAllowedToExit
// Cleaned: isAllowedToExit
// Address: 0x0831E500


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::PlayerControlObject::isAllowedToExit() */

undefined4 __thiscall
dice::ref2::world::PlayerControlObject::isAllowedToExit(PlayerControlObject *this)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  float *pfVar4;
  ICompositeObject *pIVar5;
  PlayerControlObject *pPVar6;
  undefined4 *puVar7;
  int iVar8;
  float *pfVar9;
  longdouble lVar10;
  BaseMatrix4 *pBVar11;
  BaseMatrix4 *pBVar12;
  float fVar13;
  int local_27c;
  undefined1 local_278 [4];
  int local_274;
  undefined1 local_270 [4];
  undefined **local_26c;
  float local_268;
  float local_264;
  float local_25c;
  float local_258;
  float local_254;
  float local_17c;
  float local_178;
  float local_174;
  undefined **local_16c;
  float local_168;
  float local_164;
  undefined **local_15c;
  PlayerControlObject *local_158;
  float local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined **local_12c;
  PlayerControlObject *local_128;
  float local_124;
  float local_11c;
  float local_118;
  float local_114;
  float local_10c;
  float local_108;
  float local_104;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c [4];
  float local_8c;
  float local_88;
  float local_84;
  float local_7c;
  float local_78;
  float local_74;
  float local_6c;
  float local_68;
  float local_64;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  
  iVar1 = *(int *)(this + 0x4c);
  cVar2 = (**(code **)(*(int *)this + 0x140))(this);
  if (cVar2 == '\0') {
LAB_0831e52f:
    if (*(char *)(iVar1 + 0x192) != '\0') {
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x40))(this);
      pfVar9 = local_9c;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *pfVar9 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar9 = pfVar9 + 1;
      }
      setRotation<float>((BaseMatrix4 *)local_5c,(BaseVector3 *)(iVar1 + 0x164));
      local_ac = *(float *)(iVar1 + 0x158);
      local_a8 = (float)_DAT_08672750 + *(float *)(iVar1 + 0x15c);
      local_a4 = *(float *)(iVar1 + 0x160);
      local_2c = local_ac;
      local_28 = local_a8;
      local_24 = local_a4;
      BaseMatrix4<float>::mult
                ((BaseMatrix4<float> *)&local_fc,(BaseMatrix4 *)local_5c,(BaseMatrix4 *)local_9c);
      pfVar4 = (float *)(**(code **)(*(int *)this + 0x38))(this);
      local_10c = *pfVar4;
      local_108 = pfVar4[1];
      local_104 = pfVar4[2];
      local_11c = local_cc;
      local_118 = local_c8;
      local_114 = local_c4;
      pIVar5 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
      local_128 = this;
      if (pIVar5 != (ICompositeObject *)0x0) {
        local_128 = (PlayerControlObject *)getRootParent(pIVar5);
      }
      local_12c = &PTR_predicate_086ec688;
      local_124 = 7.17465e-43;
      local_16c = (undefined **)(local_11c - local_10c);
      local_168 = local_118 - local_108;
      local_164 = local_114 - local_104;
      local_17c = local_10c;
      local_13c = 0;
      local_138 = 0;
      local_134 = 0;
      local_14c = 0;
      local_148 = 0;
      local_144 = 0;
      local_178 = local_108;
      local_174 = local_104;
      local_274 = 0;
      local_15c = local_16c;
      local_158 = (PlayerControlObject *)local_168;
      local_154 = local_164;
      (**(code **)(*objectManager + 0x48))
                (objectManager,&local_274,&local_13c,&local_14c,local_270,&local_17c,&local_15c,
                 &local_12c);
      if (local_274 != 0) {
        local_ac = (float)((uint)local_ac ^ 0x80000000);
        fVar13 = *(float *)(this + 0x18c);
        if ((((byte)(fVar13 < 0.0 | (byte)((ushort)((ushort)NAN(fVar13) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar13 == 0.0) << 0xe) >> 8)) == 0x40) &&
            (fVar13 = *(float *)(this + 400),
            (byte)(fVar13 < 0.0 | (byte)((ushort)((ushort)NAN(fVar13) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar13 == 0.0) << 0xe) >> 8)) == 0x40)) &&
           (fVar13 = *(float *)(this + 0x194),
           (byte)(fVar13 < 0.0 | (byte)((ushort)((ushort)NAN(fVar13) << 10) >> 8) |
                 (byte)((ushort)((ushort)(fVar13 == 0.0) << 0xe) >> 8)) == 0x40)) {
          *(float *)(this + 0x18c) = local_ac;
          *(float *)(this + 400) = local_a8;
          *(float *)(this + 0x194) = local_a4;
        }
        pBVar12 = (BaseMatrix4 *)local_9c;
        pBVar11 = (BaseMatrix4 *)local_5c;
        local_28 = local_a8;
        local_24 = local_a4;
        fVar13 = local_a4;
        local_2c = local_ac;
        BaseMatrix4<float>::mult((BaseMatrix4<float> *)&local_fc,pBVar11,pBVar12);
        pfVar4 = (float *)(**(code **)(*(int *)this + 0x38))(this,pBVar11,pBVar12,fVar13);
        local_17c = *pfVar4;
        local_178 = pfVar4[1];
        local_174 = pfVar4[2];
        local_16c = (undefined **)local_cc;
        local_168 = local_c8;
        local_164 = local_c4;
        pIVar5 = (ICompositeObject *)(**(code **)(*(int *)this + 8))(this,IID_ICompositeObject);
        pPVar6 = this;
        if (pIVar5 != (ICompositeObject *)0x0) {
          pPVar6 = (PlayerControlObject *)getRootParent(pIVar5);
        }
        local_15c = &PTR_predicate_086ec688;
        local_154 = 7.17465e-43;
        local_26c = (undefined **)((float)local_16c - local_17c);
        local_268 = local_168 - local_178;
        local_264 = local_164 - local_174;
        local_14c = 0;
        local_148 = 0;
        local_144 = 0;
        local_13c = 0;
        local_138 = 0;
        local_134 = 0;
        local_25c = local_17c;
        local_258 = local_178;
        local_254 = local_174;
        local_27c = 0;
        local_158 = pPVar6;
        local_12c = local_26c;
        local_128 = (PlayerControlObject *)local_268;
        local_124 = local_264;
        (**(code **)(*objectManager + 0x48))
                  (objectManager,&local_27c,&local_14c,&local_13c,local_278,&local_25c,&local_12c,
                   &local_15c);
        if (local_27c != 0) goto LAB_0831e9a8;
        this[0x198] = (PlayerControlObject)0x1;
      }
    }
    uVar3 = 1;
  }
  else {
    pfVar4 = (float *)(**(code **)(*(int *)this + 0x40))(this);
    pfVar9 = local_5c;
    for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
      *pfVar9 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar9 = pfVar9 + 1;
    }
    setRotation<float>((BaseMatrix4 *)local_9c,(BaseVector3 *)(iVar1 + 0x164));
    local_ac = *(float *)(iVar1 + 0x158);
    local_a8 = (float)_DAT_08672750 + *(float *)(iVar1 + 0x15c);
    local_a4 = *(float *)(iVar1 + 0x160);
    local_fc = local_9c[2] * local_3c + local_9c[0] * local_5c[0] + local_9c[1] * local_4c;
    local_ec = local_84 * local_3c + local_88 * local_4c + local_8c * local_5c[0];
    local_dc = local_74 * local_3c + local_7c * local_5c[0] + local_78 * local_4c;
    local_cc = local_5c[0] * local_ac + local_4c * local_a8 + local_3c * local_a4 + local_2c;
    local_f8 = local_9c[2] * local_38 + local_9c[0] * local_5c[1] + local_9c[1] * local_48;
    local_e8 = local_84 * local_38 + local_8c * local_5c[1] + local_88 * local_48;
    local_d8 = local_7c * local_5c[1] + local_78 * local_48 + local_74 * local_38;
    local_c8 = local_5c[1] * local_ac + local_48 * local_a8 + local_38 * local_a4 + local_28;
    local_f4 = local_9c[0] * local_5c[2] + local_9c[1] * local_44 + local_9c[2] * local_34;
    local_f0 = 0;
    local_e0 = 0;
    local_d0 = 0;
    local_c0 = 0x3f800000;
    local_e4 = local_84 * local_34 + local_88 * local_44 + local_8c * local_5c[2];
    local_d4 = local_7c * local_5c[2] + local_78 * local_44 + local_74 * local_34;
    local_c4 = local_ac * local_5c[2] + local_44 * local_a8 + local_34 * local_a4 + local_24;
    local_6c = local_ac;
    local_68 = local_a8;
    local_64 = local_a4;
    iVar8 = (**(code **)(*(int *)this + 0x38))(this);
    puVar7 = (undefined4 *)(**(code **)(*(int *)this + 0x38))(this);
    lVar10 = (longdouble)
             (**(code **)(*geom::terrainBase + 0x5c))
                       (geom::terrainBase,*puVar7,*(undefined4 *)(iVar8 + 8));
    if (lVar10 <= (longdouble)local_c8) goto LAB_0831e52f;
LAB_0831e9a8:
    uVar3 = 0;
  }
  return uVar3;
}

