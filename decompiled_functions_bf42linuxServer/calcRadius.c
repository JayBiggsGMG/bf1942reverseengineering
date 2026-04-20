// Original: calcRadius
// Cleaned: calcRadius
// Address: 0x08387A60


/* dice::ref2::LocalBoundingBox::calcRadius() */

void __thiscall dice::ref2::LocalBoundingBox::calcRadius(LocalBoundingBox *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar1 = 0.0;
  iVar6 = 0;
  do {
    switch(iVar6) {
    case 0:
      local_18 = *(float *)(this + 4);
      break;
    case 1:
      local_18 = *(float *)(this + 4);
      goto LAB_08387c00;
    case 2:
      local_18 = *(float *)(this + 0x10);
      break;
    case 3:
      local_18 = *(float *)(this + 0x10);
LAB_08387c00:
      local_14 = *(float *)(this + 0x14);
      goto LAB_08387a8b;
    case 4:
      local_18 = *(float *)(this + 4);
      goto LAB_08387c18;
    case 5:
      local_18 = *(float *)(this + 4);
      goto LAB_08387c26;
    case 6:
      local_18 = *(float *)(this + 0x10);
LAB_08387c18:
      local_14 = *(float *)(this + 8);
LAB_08387c1b:
      local_1c = *(float *)(this + 0xc);
      goto LAB_08387a96;
    case 7:
      local_18 = *(float *)(this + 0x10);
LAB_08387c26:
      local_14 = *(float *)(this + 0x14);
      goto LAB_08387c1b;
    default:
      local_1c = 0.0;
      local_18 = local_1c;
      local_14 = local_1c;
      goto LAB_08387a96;
    }
    local_14 = *(float *)(this + 8);
LAB_08387a8b:
    local_1c = *(float *)this;
LAB_08387a96:
    fVar2 = local_14 * local_14 + local_18 * local_18 + local_1c * local_1c;
    if (fVar1 < fVar2) {
      fVar1 = fVar2;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 8);
  *(float *)(this + 0x18) = SQRT(fVar1);
  local_3c = *(float *)(this + 0xc) + *(float *)this;
  local_38 = *(float *)(this + 0x10) + *(float *)(this + 4);
  local_34 = *(float *)(this + 0x14) + *(float *)(this + 8);
  iVar6 = 0;
  operator*((ref2 *)&local_2c,0.5,(BaseVector3 *)&local_3c);
  fVar5 = local_24;
  fVar4 = local_28;
  fVar2 = local_2c;
  fVar1 = 0.0;
  do {
    switch(iVar6) {
    case 0:
      local_2c = *(float *)this;
      break;
    case 1:
      local_2c = *(float *)this;
      goto LAB_08387bb6;
    case 2:
      local_2c = *(float *)this;
      goto LAB_08387bc0;
    case 3:
      local_2c = *(float *)this;
      goto LAB_08387bc7;
    case 4:
      local_2c = *(float *)(this + 0xc);
      break;
    case 5:
      local_2c = *(float *)(this + 0xc);
LAB_08387bb6:
      local_28 = *(float *)(this + 4);
LAB_08387bb9:
      local_24 = *(float *)(this + 0x14);
      goto LAB_08387b51;
    case 6:
      local_2c = *(float *)(this + 0xc);
LAB_08387bc0:
      local_28 = *(float *)(this + 0x10);
      goto LAB_08387b45;
    case 7:
      local_2c = *(float *)(this + 0xc);
LAB_08387bc7:
      local_28 = *(float *)(this + 0x10);
      goto LAB_08387bb9;
    default:
      local_2c = 0.0;
      local_28 = 0.0;
      local_24 = 0.0;
      goto LAB_08387b51;
    }
    local_28 = *(float *)(this + 4);
LAB_08387b45:
    local_24 = *(float *)(this + 8);
LAB_08387b51:
    fVar3 = (local_2c - fVar2) * (local_2c - fVar2) + (local_28 - fVar4) * (local_28 - fVar4) +
            (local_24 - fVar5) * (local_24 - fVar5);
    if (fVar1 < fVar3) {
      fVar1 = fVar3;
    }
    iVar6 = iVar6 + 1;
    if (7 < iVar6) {
      *(float *)(this + 0x1c) = SQRT(fVar1);
      this[0x20] = (LocalBoundingBox)0x0;
      return;
    }
  } while( true );
}

