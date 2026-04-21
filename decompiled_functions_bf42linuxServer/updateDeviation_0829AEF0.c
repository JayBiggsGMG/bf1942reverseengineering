// Original: updateDeviation
// Cleaned: updateDeviation
// Address: 0x0829AEF0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::world::HandFireArms::updateDeviation(bool) */

void __thiscall dice::ref2::world::HandFireArms::updateDeviation(HandFireArms *this,bool param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  BFSoldier *this_00;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar6 = *(int *)(this + 0x4c);
  this_00 = (BFSoldier *)getRootParent((ICompositeObject *)this);
  if (((this_00 == (BFSoldier *)0x0) || (piVar7 = *(int **)(this_00 + 0x4c), piVar7 == (int *)0x0))
     || (iVar8 = (**(code **)(*piVar7 + 0xc))(piVar7), iVar8 != CID_BFSoldierTemplate)) {
    FireArms::updateDeviation(this._0_1_);
    return;
  }
  pfVar9 = (float *)(**(code **)(*(int *)this_00 + 0x184))(this_00);
  fVar10 = pfVar9[0x37];
  if (((uint)fVar10 & 1) == 0) {
    local_2c = 0.0;
  }
  else {
    local_2c = *pfVar9;
  }
  local_30 = 0.0;
  if (((uint)fVar10 >> 3 & 1) != 0) {
    local_30 = pfVar9[3];
  }
  local_34 = 0.0;
  if (((uint)fVar10 >> 4 & 1) != 0) {
    local_34 = pfVar9[4];
  }
  fVar10 = 0.0;
  if (((uint)pfVar9[0x37] >> 5 & 1) != 0) {
    fVar10 = pfVar9[5];
  }
  local_38 = 0.0;
  local_3c = 0.0;
  iVar8 = BFSoldier::getPose(this_00);
  if (iVar8 == 0) {
    fVar1 = *(float *)(iVar6 + 0x390);
  }
  else {
    iVar8 = BFSoldier::getPose(this_00);
    if (iVar8 == 1) {
      fVar1 = *(float *)(iVar6 + 0x394);
    }
    else {
      fVar1 = *(float *)(iVar6 + 0x398);
    }
  }
  fVar4 = 0.0;
  fVar2 = 1.0 / fVar1;
  if (_DAT_08674ba4 < ABS(local_30)) {
    local_38 = *(float *)(iVar6 + 0x374) * fVar1 + 0.0;
  }
  if (_DAT_08674ba4 < ABS(local_2c)) {
    local_38 = *(float *)(iVar6 + 0x378) * fVar1 + local_38;
  }
  if (param_1) {
    local_3c = *(float *)(iVar6 + 900) * fVar1 + 0.0;
  }
  if (_DAT_08674ba4 < ABS(fVar10)) {
    fVar4 = ABS(fVar10) * *(float *)(iVar6 + 0x364) * fVar1 + 0.0;
  }
  if (_DAT_08674ba4 < ABS(local_34)) {
    fVar4 = ABS(local_34) * *(float *)(iVar6 + 0x368) * fVar1 + fVar4;
  }
  fVar10 = 0.0;
  if ((byte)(local_38 < 0.0 | (byte)((ushort)((ushort)NAN(local_38) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_38 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar3 = *(float *)(this + 0x2c0) - *(float *)(iVar6 + 0x37c) * fVar2;
    *(float *)(this + 0x2c0) = fVar3;
    if (0.0 <= fVar3) {
LAB_0829b35b:
      fVar5 = *(float *)(this + 0x2c0);
    }
    else {
LAB_0829b0e5:
      *(undefined4 *)(this + 0x2c0) = 0;
      fVar5 = fVar10;
    }
  }
  else {
    fVar3 = *(float *)(this + 0x2c0);
    if (*(float *)(iVar6 + 0x380) * fVar1 <= fVar3) {
      fVar3 = fVar3 - *(float *)(iVar6 + 0x37c) * fVar2;
      *(float *)(this + 0x2c0) = fVar3;
      fVar5 = *(float *)(iVar6 + 0x380) * fVar1;
      if (fVar5 <= fVar3) goto LAB_0829b35b;
      *(float *)(this + 0x2c0) = fVar5;
    }
    else {
      fVar3 = (local_38 * fVar1 - *(float *)(iVar6 + 0x37c) * fVar2) + fVar3;
      *(float *)(this + 0x2c0) = fVar3;
      fVar5 = *(float *)(iVar6 + 0x380) * fVar1;
      if (fVar3 <= fVar5) {
        fVar5 = *(float *)(this + 0x2c0);
        if (fVar5 < 0.0) goto LAB_0829b0e5;
      }
      else {
        *(float *)(this + 0x2c0) = fVar5;
      }
    }
  }
  if ((byte)(fVar4 < 0.0 | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar4 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar4 = *(float *)(this + 700) - *(float *)(iVar6 + 0x36c) * fVar2;
    *(float *)(this + 700) = fVar4;
    if (0.0 <= fVar4) {
LAB_0829b29e:
      fVar4 = *(float *)(this + 700);
    }
    else {
LAB_0829b12b:
      *(undefined4 *)(this + 700) = 0;
      fVar4 = fVar10;
    }
  }
  else {
    fVar3 = *(float *)(this + 700);
    if (*(float *)(iVar6 + 0x370) * fVar1 <= fVar3) {
      fVar3 = fVar3 - *(float *)(iVar6 + 0x36c) * fVar2;
      *(float *)(this + 700) = fVar3;
      fVar4 = *(float *)(iVar6 + 0x370) * fVar1;
      if (fVar4 <= fVar3) goto LAB_0829b29e;
      *(float *)(this + 700) = fVar4;
    }
    else {
      fVar3 = fVar3 + (fVar4 * fVar1 - *(float *)(iVar6 + 0x36c) * fVar2);
      *(float *)(this + 700) = fVar3;
      fVar4 = *(float *)(iVar6 + 0x370) * fVar1;
      if (fVar3 <= fVar4) {
        fVar4 = *(float *)(this + 700);
        if (fVar4 < 0.0) goto LAB_0829b12b;
      }
      else {
        *(float *)(this + 700) = fVar4;
      }
    }
  }
  if ((byte)(local_3c < 0.0 | (byte)((ushort)((ushort)NAN(local_3c) << 10) >> 8) |
            (byte)((ushort)((ushort)(local_3c == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar1 = *(float *)(this + 0x2c4) - *(float *)(iVar6 + 0x388) * fVar2;
    *(float *)(this + 0x2c4) = fVar1;
    if (0.0 <= fVar1) {
LAB_0829b1df:
      fVar1 = *(float *)(this + 0x2c4);
      goto LAB_0829b178;
    }
  }
  else {
    fVar3 = *(float *)(this + 0x2c4);
    if (*(float *)(iVar6 + 0x38c) * fVar1 <= fVar3) {
      fVar3 = fVar3 - *(float *)(iVar6 + 0x388) * fVar2;
      *(float *)(this + 0x2c4) = fVar3;
      fVar1 = *(float *)(iVar6 + 0x38c) * fVar1;
      if (fVar3 < fVar1) {
        *(float *)(this + 0x2c4) = fVar1;
        goto LAB_0829b178;
      }
      goto LAB_0829b1df;
    }
    fVar3 = (local_3c * fVar1 - *(float *)(iVar6 + 0x388) * fVar2) + fVar3;
    *(float *)(this + 0x2c4) = fVar3;
    fVar1 = *(float *)(iVar6 + 0x38c) * fVar1;
    if (fVar1 < fVar3) {
      *(float *)(this + 0x2c4) = fVar1;
      goto LAB_0829b178;
    }
    fVar1 = *(float *)(this + 0x2c4);
    if (0.0 <= fVar1) goto LAB_0829b178;
  }
  *(undefined4 *)(this + 0x2c4) = 0;
  fVar1 = fVar10;
LAB_0829b178:
  fVar10 = *(float *)(this + 0x18c) - fVar2 * *(float *)(iVar6 + 0x2f4);
  *(float *)(this + 0x18c) = fVar10;
  if (fVar10 < 0.0) {
    *(undefined4 *)(this + 0x18c) = 0;
  }
  fVar10 = *(float *)(iVar6 + 0x2fc);
  fVar2 = *(float *)(this + 400);
  *(undefined4 *)(this + 400) = 0;
  *(float *)(this + 0x188) = *(float *)(this + 0x18c) + fVar10 + fVar5 + fVar4 + fVar1 + fVar2;
  return;
}

