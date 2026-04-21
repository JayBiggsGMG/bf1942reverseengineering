// Original: intersectRay
// Cleaned: intersectRay
// Address: 0x08395160


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::geom::HeightMap::intersectRay(dice::ref2::Vec3 const&, dice::ref2::Vec3 const&,
   dice::ref2::Vec3 const&, dice::ref2::Vec3&) */

bool __thiscall
dice::ref2::geom::HeightMap::intersectRay
          (HeightMap *this,Vec3 *param_1,Vec3 *param_2,Vec3 *param_3,Vec3 *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  float fVar10;
  undefined2 uVar12;
  int iVar11;
  int iVar13;
  int iVar14;
  ushort uVar15;
  float local_88;
  float local_74;
  float local_60;
  float local_5c;
  float local_58;
  float local_4c;
  float local_48;
  float local_44;
  float local_38;
  
  fVar1 = (float)(*(int *)(this + 0x1c) + -1);
  fVar2 = (float)(*(int *)(this + 0x20) + -1);
  local_60 = *(float *)(param_1 + 4);
  fVar4 = local_60 + *(float *)(param_3 + 4);
  local_58 = local_60;
  if (fVar4 <= local_60) {
    local_58 = fVar4;
  }
  fVar4 = local_60 + *(float *)(param_3 + 4);
  local_88 = local_60;
  if (local_60 < fVar4) {
    local_88 = fVar4;
  }
  local_5c = local_88;
  if (_DAT_0869b7b4 < local_88) {
    local_5c = _DAT_0869b7b4;
  }
  if (local_58 < 0.0) {
    local_58 = 0.0;
  }
  fVar3 = *(float *)param_2 - *(float *)param_1;
  fVar4 = ABS(fVar3);
  if (0.0 <= fVar3) {
    local_38 = 1.0;
  }
  else {
    local_38 = _DAT_086648ec;
  }
  fVar7 = *(float *)(param_2 + 8) - *(float *)(param_1 + 8);
  fVar10 = ABS(fVar7);
  fVar8 = 1.0;
  if (fVar7 < 0.0) {
    fVar8 = _DAT_086648ec;
  }
  iVar14 = (int)ROUND(ROUND(*(float *)param_1));
  iVar13 = (int)ROUND(ROUND(*(float *)(param_1 + 8)));
  fVar6 = *(float *)param_1 - ROUND(*(float *)param_1);
  uVar12 = (undefined2)((uint)param_1 >> 0x10);
  fVar5 = *(float *)(param_1 + 8) - ROUND(*(float *)(param_1 + 8));
  if (((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
             (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) &&
     ((byte)(fVar10 < 0.0 | (byte)((ushort)((ushort)NAN(fVar10) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar10 == 0.0) << 0xe) >> 8)) == 0x40)) {
    cVar9 = intersectRayWithCell(this,iVar14,iVar13,param_1,param_3,param_4);
    return cVar9 != '\0';
  }
  if (fVar4 <= fVar10) {
    local_48 = ABS(fVar3 / fVar7);
    if (fVar7 < 0.0) {
      fVar4 = fVar5;
      if (0.0 <= fVar3) {
        local_44 = (local_48 * fVar5 + fVar6) - _DAT_0866ebd4;
        goto LAB_083957b5;
      }
    }
    else {
      if (0.0 <= fVar3) {
        local_44 = (local_48 * (1.0 - fVar5) + fVar6) - 1.0;
        goto LAB_083957b5;
      }
      fVar4 = 1.0 - fVar5;
    }
    local_44 = -(fVar6 - fVar4 * local_48);
LAB_083957b5:
    fVar10 = (*(float *)(param_2 + 4) - local_60) / fVar10;
    if (fVar7 < 0.0) {
      local_74 = local_60 - (1.0 - fVar5) * fVar10;
      fVar4 = fVar10 + local_74;
    }
    else {
      local_74 = local_60 - fVar5 * fVar10;
      fVar4 = fVar10 + local_74;
    }
    do {
      local_4c = fVar4;
      uVar15 = (ushort)(local_4c < local_74) << 8 | (ushort)(NAN(local_4c) || NAN(local_74)) << 10 |
               (ushort)(local_4c == local_74) << 0xe;
      if ((char)(uVar15 >> 8) != '\0') {
        local_74 = local_4c;
      }
      iVar11 = (**(code **)(*(int *)this + 0x1c))(this,iVar14,iVar13,CONCAT22(uVar12,uVar15));
      fVar4 = (float)iVar11;
      uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
      if (uVar15 == 0) {
LAB_08395835:
        cVar9 = intersectRayWithCell(this,iVar14,iVar13,param_1,param_3,param_4);
        if (cVar9 != '\0') {
          return true;
        }
      }
      else {
        iVar11 = (**(code **)(*(int *)this + 0x1c))
                           (this,iVar14 + 1,iVar13,uVar15 | (ushort)(fVar4 == local_74) << 0xe);
        fVar4 = (float)iVar11;
        uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
        if (uVar15 == 0) goto LAB_08395835;
        iVar11 = (**(code **)(*(int *)this + 0x1c))
                           (this,iVar14,iVar13 + 1,uVar15 | (ushort)(fVar4 == local_74) << 0xe);
        fVar4 = (float)iVar11;
        uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
        if ((uVar15 == 0) ||
           (iVar11 = (**(code **)(*(int *)this + 0x1c))
                               (this,iVar14 + 1,iVar13 + 1,
                                uVar15 | (ushort)(fVar4 == local_74) << 0xe),
           local_74 <= (float)iVar11)) goto LAB_08395835;
      }
      if (local_44 <= _DAT_08665f9c) {
        if (_DAT_0869b7b8 < local_44) {
          local_44 = local_44 - _DAT_0866ebd4;
          iVar14 = iVar14 + (int)ROUND(local_38);
        }
      }
      else {
        iVar14 = iVar14 + (int)ROUND(local_38);
        fVar4 = (float)iVar14;
        if (fVar4 < 0.0) {
          return false;
        }
        uVar15 = (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
                 (ushort)(fVar4 == fVar1) << 0xe;
        if ((char)(uVar15 >> 8) == '\0') {
          return false;
        }
        iVar11 = (**(code **)(*(int *)this + 0x1c))
                           (this,iVar14,iVar13,
                            CONCAT22((short)((uint)(int)ROUND(local_38) >> 0x10),uVar15));
        fVar4 = (float)iVar11;
        uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
        if (uVar15 == 0) {
LAB_083958fb:
          cVar9 = intersectRayWithCell(this,iVar14,iVar13,param_1,param_3,param_4);
          if (cVar9 != '\0') {
            return true;
          }
        }
        else {
          iVar11 = (**(code **)(*(int *)this + 0x1c))
                             (this,iVar14 + 1,iVar13,uVar15 | (ushort)(fVar4 == local_74) << 0xe);
          fVar4 = (float)iVar11;
          uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
          if (uVar15 == 0) goto LAB_083958fb;
          iVar11 = (**(code **)(*(int *)this + 0x1c))
                             (this,iVar14,iVar13 + 1,uVar15 | (ushort)(fVar4 == local_74) << 0xe);
          fVar4 = (float)iVar11;
          uVar15 = (ushort)(fVar4 < local_74) << 8 | (ushort)(NAN(fVar4) || NAN(local_74)) << 10;
          if ((uVar15 == 0) ||
             (iVar11 = (**(code **)(*(int *)this + 0x1c))
                                 (this,iVar14 + 1,iVar13 + 1,
                                  uVar15 | (ushort)(fVar4 == local_74) << 0xe),
             local_74 <= (float)iVar11)) goto LAB_083958fb;
        }
        local_44 = local_44 - _DAT_0866ebd4;
      }
      local_44 = local_44 + local_48;
      iVar13 = iVar13 + (int)ROUND(fVar8);
      uVar12 = (undefined2)((uint)(int)ROUND(fVar8) >> 0x10);
      if (local_4c < local_58) {
        return false;
      }
      if (local_5c < local_4c) {
        return false;
      }
      if ((float)iVar14 < 0.0) {
        return false;
      }
      if (fVar1 < (float)iVar14) {
        return false;
      }
      if ((float)iVar13 < 0.0) {
        return false;
      }
      fVar4 = fVar10 + local_4c;
      local_74 = local_4c;
      if (fVar2 < (float)iVar13) {
        return false;
      }
    } while( true );
  }
  local_48 = ABS(fVar7 / fVar3);
  if (fVar3 < 0.0) {
    fVar10 = fVar6;
    if (0.0 <= fVar7) {
      local_44 = (local_48 * fVar6 + fVar5) - 1.0;
      goto LAB_083953d6;
    }
  }
  else {
    if (0.0 <= fVar7) {
      local_44 = (local_48 * (1.0 - fVar6) + fVar5) - 1.0;
      goto LAB_083953d6;
    }
    fVar10 = 1.0 - fVar6;
  }
  local_44 = -(fVar5 - fVar10 * local_48);
LAB_083953d6:
  fVar4 = (*(float *)(param_2 + 4) - local_60) / fVar4;
  if (fVar3 < 0.0) {
    local_60 = local_60 - (1.0 - fVar6) * fVar4;
    fVar3 = fVar4 + local_60;
  }
  else {
    local_60 = local_60 - fVar6 * fVar4;
    fVar3 = fVar4 + local_60;
  }
  do {
    local_4c = fVar3;
    uVar15 = (ushort)(local_4c < local_60) << 8 | (ushort)(NAN(local_4c) || NAN(local_60)) << 10 |
             (ushort)(local_4c == local_60) << 0xe;
    if ((char)(uVar15 >> 8) != '\0') {
      local_60 = local_4c;
    }
    iVar11 = (**(code **)(*(int *)this + 0x1c))(this,iVar14,iVar13,CONCAT22(uVar12,uVar15));
    fVar3 = (float)iVar11;
    uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
    if (uVar15 == 0) {
LAB_0839545d:
      cVar9 = intersectRayWithCell(this,iVar14,iVar13,param_1,param_3,param_4);
      if (cVar9 != '\0') {
        return true;
      }
    }
    else {
      iVar11 = (**(code **)(*(int *)this + 0x1c))
                         (this,iVar14 + 1,iVar13,uVar15 | (ushort)(fVar3 == local_60) << 0xe);
      fVar3 = (float)iVar11;
      uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
      if (uVar15 == 0) goto LAB_0839545d;
      iVar11 = (**(code **)(*(int *)this + 0x1c))
                         (this,iVar14,iVar13 + 1,uVar15 | (ushort)(fVar3 == local_60) << 0xe);
      fVar3 = (float)iVar11;
      uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
      if ((uVar15 == 0) ||
         (iVar11 = (**(code **)(*(int *)this + 0x1c))
                             (this,iVar14 + 1,iVar13 + 1,uVar15 | (ushort)(fVar3 == local_60) << 0xe
                             ), local_60 <= (float)iVar11)) goto LAB_0839545d;
    }
    if (local_44 <= _DAT_08665f9c) {
      if (_DAT_0869b7b8 < local_44) {
        local_44 = local_44 - _DAT_0866ebd4;
        iVar13 = iVar13 + (int)ROUND(fVar8);
      }
    }
    else {
      iVar13 = iVar13 + (int)ROUND(fVar8);
      fVar3 = (float)iVar13;
      if ((fVar3 < 0.0) ||
         (uVar15 = (ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                   (ushort)(fVar3 == fVar2) << 0xe, (char)(uVar15 >> 8) == '\0')) {
        return false;
      }
      iVar11 = (**(code **)(*(int *)this + 0x1c))
                         (this,iVar14,iVar13,
                          CONCAT22((short)((uint)(int)ROUND(fVar8) >> 0x10),uVar15));
      fVar3 = (float)iVar11;
      uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
      if (uVar15 == 0) {
LAB_08395523:
        cVar9 = intersectRayWithCell(this,iVar14,iVar13,param_1,param_3,param_4);
        if (cVar9 != '\0') {
          return true;
        }
      }
      else {
        iVar11 = (**(code **)(*(int *)this + 0x1c))
                           (this,iVar14 + 1,iVar13,uVar15 | (ushort)(fVar3 == local_60) << 0xe);
        fVar3 = (float)iVar11;
        uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
        if (uVar15 == 0) goto LAB_08395523;
        iVar11 = (**(code **)(*(int *)this + 0x1c))
                           (this,iVar14,iVar13 + 1,uVar15 | (ushort)(fVar3 == local_60) << 0xe);
        fVar3 = (float)iVar11;
        uVar15 = (ushort)(fVar3 < local_60) << 8 | (ushort)(NAN(fVar3) || NAN(local_60)) << 10;
        if ((uVar15 == 0) ||
           (iVar11 = (**(code **)(*(int *)this + 0x1c))
                               (this,iVar14 + 1,iVar13 + 1,
                                uVar15 | (ushort)(fVar3 == local_60) << 0xe),
           local_60 <= (float)iVar11)) goto LAB_08395523;
      }
      local_44 = local_44 - _DAT_0866ebd4;
    }
    local_44 = local_44 + local_48;
    iVar14 = iVar14 + (int)ROUND(local_38);
    uVar12 = (undefined2)((uint)(int)ROUND(local_38) >> 0x10);
    if (local_4c < local_58) {
      return false;
    }
    if (local_5c < local_4c) {
      return false;
    }
    if ((float)iVar14 < 0.0) {
      return false;
    }
    if (fVar1 < (float)iVar14) {
      return false;
    }
    if ((float)iVar13 < 0.0) {
      return false;
    }
    fVar3 = fVar4 + local_4c;
    local_60 = local_4c;
    if (fVar2 < (float)iVar13) {
      return false;
    }
  } while( true );
}

