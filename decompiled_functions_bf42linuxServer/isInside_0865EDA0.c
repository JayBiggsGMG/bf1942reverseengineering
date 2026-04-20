// Original: isInside
// Cleaned: isInside
// Address: 0x0865EDA0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* dice::ref2::PlanePolygon::isInside(dice::ref2::Vec2&, dice::ref2::Vec2&) */

bool __thiscall dice::ref2::PlanePolygon::isInside(PlanePolygon *this,Vec2 *param_1,Vec2 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  bool bVar7;
  int *local_3c;
  undefined4 *local_2c;
  
  bVar6 = 0;
  fVar4 = _DAT_086648ec * *(float *)(param_1 + 4);
  fVar3 = *(float *)param_1;
  local_3c = (int *)**(int **)this;
  local_2c = (undefined4 *)**(undefined4 **)this;
  do {
    if (local_2c == (undefined4 *)(*(undefined4 **)this)[1]) {
      return !(bool)(bVar6 & 1);
    }
    local_3c = (int *)*local_3c;
    fVar1 = *(float *)param_2;
    fVar2 = *(float *)(param_2 + 4);
    fVar5 = fVar3 * ((float)local_2c[3] + fVar2) + fVar4 * ((float)local_2c[2] + fVar1);
    if (fVar5 <= 0.0) {
      if (fVar5 < 0.0) {
        bVar7 = (fVar2 + (float)local_3c[3]) * fVar3 + fVar4 * (fVar1 + (float)local_3c[2]) < 0.0;
        goto LAB_0865ee6e;
      }
      fVar1 = (fVar2 + (float)local_3c[3]) * fVar3 + fVar4 * (fVar1 + (float)local_3c[2]);
      bVar7 = (byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                    (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40;
    }
    else {
      bVar7 = 0.0 < fVar4 * (fVar1 + (float)local_3c[2]) + fVar3 * (fVar2 + (float)local_3c[3]);
LAB_0865ee6e:
      bVar7 = !bVar7;
    }
    if (bVar7) {
      bVar6 = bVar6 + 1;
    }
    local_2c = (undefined4 *)*local_2c;
  } while( true );
}

