// Original: speedControl
// Cleaned: speedControl
// Address: 0x08613FB0


/* WARNING: Removing unreachable block (ram,0x08614587) */
/* WARNING: Removing unreachable block (ram,0x08614601) */
/* WARNING: Removing unreachable block (ram,0x08614606) */
/* WARNING: Removing unreachable block (ram,0x0861464d) */
/* WARNING: Removing unreachable block (ram,0x08614610) */
/* WARNING: Removing unreachable block (ram,0x086147c1) */
/* WARNING: Removing unreachable block (ram,0x0861483b) */
/* WARNING: Removing unreachable block (ram,0x08614840) */
/* WARNING: Removing unreachable block (ram,0x08614887) */
/* WARNING: Removing unreachable block (ram,0x0861484a) */
/* WARNING: Removing unreachable block (ram,0x086148a1) */
/* WARNING: Removing unreachable block (ram,0x0861491b) */
/* WARNING: Removing unreachable block (ram,0x08614920) */
/* WARNING: Removing unreachable block (ram,0x0861496d) */
/* WARNING: Removing unreachable block (ram,0x0861492a) */
/* WARNING: Removing unreachable block (ram,0x086143d2) */
/* WARNING: Removing unreachable block (ram,0x0861444c) */
/* WARNING: Removing unreachable block (ram,0x08614451) */
/* WARNING: Removing unreachable block (ram,0x0861449e) */
/* WARNING: Removing unreachable block (ram,0x0861445b) */
/* WARNING: Removing unreachable block (ram,0x08614d30) */
/* WARNING: Removing unreachable block (ram,0x08614daa) */
/* WARNING: Removing unreachable block (ram,0x08614daf) */
/* WARNING: Removing unreachable block (ram,0x08614df6) */
/* WARNING: Removing unreachable block (ram,0x08614db9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::bf::ai::BoatControl::speedControl(dice::bf::ai::Information*, dice::ref2::Vec2 const&,
   float, float, dice::bf::ai::BAPAMoveTo*, float, dice::ref2::io::PlayerInput*, float) */

undefined4
dice::bf::ai::BoatControl::speedControl
          (Information *param_1,Vec2 *param_2,float param_3,float param_4,BAPAMoveTo *param_5,
          float param_6,PlayerInput *param_7,float param_8)

{
  float fVar1;
  int *piVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  byte bVar7;
  float *pfVar8;
  int iVar9;
  Vec2 *pVVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar15;
  Information *pIVar16;
  ushort uVar17;
  longdouble lVar18;
  float fVar19;
  float fVar20;
  Pos2 *pPVar21;
  float local_1e0;
  float local_1b4;
  float local_1a4;
  float local_19c;
  int *local_18c;
  float local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined4 local_164;
  undefined4 local_160;
  Vec3 local_15c [332];
  
  local_18c = (int *)0x0;
  if (param_1 != (Information *)0xffffffdc) {
    local_18c = *(int **)(param_1 + 0x2c);
  }
  lVar18 = (longdouble)(**(code **)(*local_18c + 0x1c))(local_18c);
  fVar19 = (float)lVar18;
  (**(code **)(*local_18c + 0x14))(local_18c);
  pfVar8 = (float *)(**(code **)(*local_18c + 0x18))(local_18c);
  pIVar16 = param_1;
  iVar9 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
  pPVar21 = (Pos2 *)&local_164;
  local_164 = 0;
  local_160 = 0;
  fVar4 = *(float *)(iVar9 + 0x18) * pfVar8[2] +
          *(float *)(iVar9 + 0x14) * pfVar8[1] + *(float *)(iVar9 + 0x10) * *pfVar8;
  local_16c = 0.0;
  local_168 = 0.0;
  local_174 = 0.0;
  local_170 = 0.0;
  pVVar10 = (Vec2 *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  ref2::pos3ToPos2XZ(pVVar10,pPVar21);
  (**(code **)(*(int *)param_1 + 0x2c))(local_15c,param_1);
  ref2::vec3ToVec2XZ(local_15c,pVVar10);
  pfVar8 = (float *)ref2::getNormal((Vec2 *)&local_16c,(Vec2 *)&local_174);
  fVar20 = *pfVar8;
  fVar1 = pfVar8[1];
  fVar5 = fVar1 * fVar1 + fVar20 * fVar20;
  if (_DAT_08665f9c <= ABS(fVar5 - 1.0)) {
    if (_DAT_0867850c <= ABS(fVar5)) {
      *pfVar8 = fVar20 * (1.0 / SQRT(fVar5));
      pfVar8[1] = fVar1 * (1.0 / SQRT(fVar5));
    }
    else {
      *pfVar8 = 0.0;
      pfVar8[1] = 0.0;
    }
  }
  iVar9 = (**(code **)(**(int **)(local_18c[1] + 0x20) + 0x98))
                    (*(int **)(local_18c[1] + 0x20),2,pIVar16,pIVar16);
  iVar9 = (**(code **)(*IAIPathfinding::instance + 0xac))
                    (IAIPathfinding::instance,*(undefined4 *)(*(int *)(iVar9 + 0x14) + 4));
  iVar9 = *(int *)(iVar9 + 0xc4a4);
  puVar11 = (undefined4 *)(**(code **)(*(int *)param_1 + 0x1c))(param_1);
  uVar13 = *puVar11;
  pIVar16 = param_1;
  iVar12 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
  local_180 = *(undefined4 *)(iVar12 + 8);
  local_184 = uVar13;
  local_17c = uVar13;
  local_178 = local_180;
  iVar12 = (**(code **)(**(int **)(local_18c[1] + 0x20) + 0x98))(*(int **)(local_18c[1] + 0x20),2);
  iVar12 = *(int *)(iVar12 + 0x14);
  iVar15 = *(int *)(iVar12 + 4);
  cVar6 = (**(code **)(*IAIPathfinding::instance + 0x78))
                    (IAIPathfinding::instance,iVar15,&local_17c);
  iVar14 = iVar9;
  if (cVar6 != '\0') {
    iVar12 = (**(code **)(**(int **)(local_18c[1] + 0x20) + 0x98))
                       (*(int **)(local_18c[1] + 0x20),2,iVar12,iVar12);
    piVar2 = IAIPathfinding::instance;
    iVar15 = *IAIPathfinding::instance;
    pIVar16 = *(Information **)(*(int *)(iVar12 + 0x14) + 4);
    uVar13 = (**(code **)(*(int *)param_1 + 0x1c))(param_1);
    iVar14 = (**(code **)(iVar15 + 0xb0))(piVar2,pIVar16,uVar13);
  }
  fVar20 = ABS(param_4);
  (**(code **)(**(int **)(param_1 + 0x20) + 0xb4))(*(int **)(param_1 + 0x20));
  if (((byte)(param_3 < 0.0 | (byte)((ushort)((ushort)NAN(param_3) << 10) >> 8) |
             (byte)((ushort)((ushort)(param_3 == 0.0) << 0xe) >> 8)) == 0x40) ||
     ((*(int *)(param_5 + 0x60) == 0 && (_DAT_086b6cc8 < fVar20)))) {
    local_19c = local_170 * *(float *)(param_2 + 4) + local_174 * *(float *)param_2;
    fVar19 = *(float *)(param_2 + 4) * local_168 + *(float *)param_2 * local_16c;
    if (fVar19 <= 0.0) {
      if (local_19c <= 0.0) {
        if (0.0 <= local_19c) {
          local_1e0 = 0.0;
          local_19c = local_1e0;
        }
        else {
          local_19c = -1.0;
        }
      }
      else {
        local_19c = 1.0;
      }
    }
    iVar12 = (**(code **)(*(int *)param_1 + 0x28))(param_1);
    iVar9 = iVar12 + 0x20;
    pfVar8 = (float *)(**(code **)(*local_18c + 0x14))(local_18c);
    local_1a4 = pfVar8[2] * *(float *)(iVar12 + 0x28) +
                pfVar8[1] * *(float *)(iVar12 + 0x24) + *pfVar8 * *(float *)(iVar12 + 0x20);
    if ((*(uint *)(param_7 + 0xdc) & 1) != 0) {
      *(undefined4 *)param_7 = 0;
    }
    local_1e0 = 0.0;
    if ((*(uint *)(param_7 + 0xdc) >> 3 & 1) != 0) {
      local_1e0 = *(float *)(param_7 + 0xc);
    }
    if (fVar19 <= _DAT_086b89a0) {
      if (ABS(local_1a4) <= _DAT_08674bc8) {
        fVar19 = ABS(local_1e0);
        if ((byte)(fVar19 < 1.0 | (byte)((ushort)((ushort)NAN(fVar19) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar19 == 1.0) << 0xe) >> 8)) != 0x40) {
          if (local_1a4 <= 0.0) {
            if (0.0 <= local_1a4) {
              local_1e0 = 0.0;
            }
            else {
              local_1e0 = -1.0;
            }
          }
          else {
            local_1e0 = 1.0;
          }
        }
        cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,iVar9,iVar9);
        if (cVar6 != '\0') {
          *(float *)(param_7 + 0xc) = local_1e0;
        }
      }
      else {
        if (local_1a4 <= 0.0) {
          if (0.0 <= local_1a4) {
            local_1e0 = 0.0;
          }
          else {
            local_1e0 = -1.0;
          }
        }
        else {
          local_1e0 = 1.0;
        }
        cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,local_1e0,
                           local_1e0);
        if (cVar6 != '\0') {
          *(uint *)(param_7 + 0xc) = (uint)local_1e0 ^ 0x80000000;
        }
      }
      iVar9 = 0;
      fVar19 = 1.0;
      if ((local_1a4 <= 0.0) && (fVar19 = 0.0, local_1a4 < 0.0)) {
        fVar19 = _DAT_086648ec;
      }
      uVar17 = (ushort)(local_19c < 0.0) << 8 | (ushort)NAN(local_19c) << 10 |
               (ushort)(local_19c == 0.0) << 0xe;
      fVar20 = 1.0;
      if (((char)(uVar17 >> 8) != '\0') &&
         (uVar17 = (ushort)(0.0 < local_19c) << 8 | (ushort)NAN(local_19c) << 10 |
                   (ushort)(local_19c == 0.0) << 0xe, fVar20 = 0.0, (char)(uVar17 >> 8) == '\0')) {
        fVar20 = _DAT_086648ec;
      }
      fVar19 = fVar19 * fVar20;
      cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,0,uVar17,uVar17);
    }
    else {
      if (1.0 < ABS(local_1a4)) {
        if (local_1a4 <= 0.0) {
          if (0.0 <= local_1a4) {
            local_1e0 = 0.0;
          }
          else {
            local_1e0 = -1.0;
          }
        }
        else {
          local_1e0 = 1.0;
        }
        cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,iVar9,iVar9);
        if (cVar6 == '\0') {
          return 1;
        }
        *(uint *)(param_7 + 0xc) = (uint)local_1e0 ^ 0x80000000;
        return 1;
      }
      if (ABS(local_1a4) <= _DAT_0869daec) {
        cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                          ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,local_1e0,
                           local_1e0);
        if (cVar6 == '\0') {
          return 1;
        }
        *(undefined4 *)(param_7 + 0xc) = 0;
        return 1;
      }
      iVar9 = 3;
      if (local_1a4 <= 0.0) {
        if (0.0 <= local_1a4) {
          local_1e0 = 0.0;
        }
        else {
          local_1e0 = -1.0;
        }
      }
      else {
        local_1e0 = 1.0;
      }
      local_1a4 = ABS(local_1a4);
      fVar19 = log10f(local_1a4 * _DAT_08674bcc + 1.0);
      fVar19 = fVar19 * -local_1e0;
      cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                        ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,pIVar16,pIVar16);
    }
    if (cVar6 == '\0') {
      return 1;
    }
    *(float *)(param_7 + iVar9 * 4) = fVar19;
    return 1;
  }
  if ((byte)(param_3 < param_8 | (byte)((ushort)((ushort)(NAN(param_3) || NAN(param_8)) << 10) >> 8)
            | (byte)((ushort)((ushort)(param_3 == param_8) << 0xe) >> 8)) != 0x40) {
    param_4 = -param_4;
  }
  iVar12 = (**(code **)(**(int **)(local_18c[1] + 0x20) + 0x98))
                     (*(int **)(local_18c[1] + 0x20),2,iVar15,iVar15);
  fVar1 = *(float *)(*(int *)(iVar12 + 0x14) + 8);
  if (iVar9 < iVar14) {
    if (iVar9 + 1 < iVar14) {
      if (fVar20 <= _DAT_086b89a8) {
        if (_DAT_086b6cc8 < fVar20) {
          fVar1 = fVar1 * _DAT_08686c54;
        }
        goto LAB_08614af1;
      }
    }
    else {
      if (_DAT_086b89a8 < fVar20) goto LAB_08614ed0;
      if (fVar20 <= _DAT_086b6f44) goto LAB_08614af1;
    }
    fVar1 = fVar1 * _DAT_08679268;
  }
  else {
    if (_DAT_086b6cc8 < fVar20) {
      fVar1 = fVar1 * _DAT_0867460c;
      goto LAB_08614af1;
    }
    if ((fVar20 <= _DAT_086b6f44) && (_DAT_086b89a4 < fVar20)) {
      fVar1 = fVar1 * _DAT_086648e8;
      goto LAB_08614af1;
    }
LAB_08614ed0:
    fVar1 = fVar1 * _DAT_08679270;
  }
LAB_08614af1:
  if (fVar1 <= param_6) {
    param_6 = fVar1;
  }
  iVar9 = 0;
  if (param_1 != (Information *)0xffffffdc) {
    iVar9 = *(int *)(param_1 + 0x38);
  }
  piVar2 = *(int **)(*(int *)(iVar9 + 4) + 0x20);
  iVar9 = (**(code **)(*piVar2 + 0x98))(piVar2,5,extraout_ECX,extraout_ECX);
  uVar3 = *(uint *)(*(int *)(iVar9 + 8) + 0x50);
  bVar7 = 0;
  if (uVar3 < 0x37) {
    bVar7 = (byte)uVar3 & 0x1f;
    bVar7 = (byte)(*(uint *)(param_7 + 0xdc) >> bVar7) |
            (byte)(*(uint *)(param_7 + 0xe0) << 0x20 - bVar7);
    if ((uVar3 & 0x20) != 0) {
      bVar7 = (byte)(*(uint *)(param_7 + 0xe0) >> ((byte)uVar3 & 0x1f));
    }
    bVar7 = bVar7 & 1;
  }
  if (bVar7 == 0) {
    local_188 = 0.0;
  }
  else {
    local_188 = *(float *)(param_7 + uVar3 * 4);
  }
  simpleReg(param_3 * param_6 - fVar19,*(float *)(param_5 + 0x54) - fVar19,1.0,&local_188);
  fVar20 = _DAT_086b89ac;
  if ((_DAT_086b89ac <= param_4) && (fVar20 = _DAT_08674bbc, param_4 <= _DAT_08674bbc)) {
    fVar20 = param_4;
  }
  fVar1 = _DAT_08665fa8;
  if ((fVar20 <= _DAT_08665fa8) && (fVar1 = fVar20, fVar20 < _DAT_08665fac)) {
    fVar1 = _DAT_08665fac;
  }
  fVar20 = sinf(fVar1);
  local_1b4 = _DAT_086648ec;
  fVar1 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar4) && (fVar1 = 1.0, fVar4 <= 1.0)) {
    fVar1 = fVar4;
  }
  fVar20 = fVar20 - fVar1 * _DAT_08665fa0;
  fVar1 = _DAT_086648ec;
  if ((_DAT_086648ec <= fVar20) && (fVar1 = fVar20, 1.0 < fVar20)) {
    fVar1 = 1.0;
  }
  *(float *)(param_5 + 0x58) = local_16c;
  *(float *)(param_5 + 0x5c) = local_168;
  *(float *)(param_5 + 0x54) = fVar19;
  if (fVar1 <= 0.0) {
    if (0.0 <= fVar1) {
      local_1b4 = 0.0;
    }
    else {
    }
  }
  else {
    local_1b4 = 1.0;
  }
  fVar20 = log10f(ABS(fVar1) * _DAT_08674bcc + 1.0);
  cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,0,iVar14,iVar14);
  fVar19 = local_188;
  if (cVar6 != '\0') {
    *(float *)param_7 = local_1b4 * fVar20;
  }
  cVar6 = ref2::io::Input<dice::ref2::io::PlayerInputMap,55u>::isInputMapped
                    ((Input<dice::ref2::io::PlayerInputMap,55u> *)param_7,3,extraout_EDX,
                     extraout_EDX);
  if (cVar6 != '\0') {
    *(float *)(param_7 + 0xc) = fVar19;
  }
  return 1;
}

