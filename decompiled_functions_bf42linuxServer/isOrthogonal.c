// Original: isOrthogonal
// Cleaned: isOrthogonal
// Address: 0x08338180


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* maya::AwMatrix::isOrthogonal() const */

undefined4 __thiscall maya::AwMatrix::isOrthogonal(AwMatrix *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  byte bVar12;
  undefined4 uVar13;
  
  uVar13 = 0;
  dVar1 = *(double *)this;
  dVar2 = *(double *)(this + 8);
  dVar3 = *(double *)(this + 0x10);
  dVar4 = *(double *)(this + 0x20);
  dVar5 = *(double *)(this + 0x28);
  dVar6 = *(double *)(this + 0x30);
  dVar10 = dVar1 * dVar1 + dVar2 * dVar2 + dVar3 * dVar3;
  dVar7 = dVar6 * dVar6 + dVar4 * dVar4 + dVar5 * dVar5;
  if (dVar7 <= dVar10) {
    bVar12 = 1e-10 < dVar10 - dVar7 | (byte)((ushort)((ushort)NAN(dVar10 - dVar7) << 10) >> 8);
  }
  else {
    bVar12 = _DAT_08696830 < dVar7 - dVar10 |
             (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(dVar7 - dVar10)) << 10) >> 8);
  }
  if (bVar12 == 0) {
    dVar7 = *(double *)(this + 0x40);
    dVar8 = *(double *)(this + 0x48);
    dVar9 = *(double *)(this + 0x50);
    dVar11 = dVar9 * dVar9 + dVar7 * dVar7 + dVar8 * dVar8;
    if (dVar11 <= dVar10) {
      bVar12 = 1e-10 < dVar10 - dVar11 | (byte)((ushort)((ushort)NAN(dVar10 - dVar11) << 10) >> 8);
    }
    else {
      bVar12 = _DAT_08696830 < dVar11 - dVar10 |
               (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(dVar11 - dVar10)) << 10) >> 8);
    }
    if (bVar12 == 0) {
      dVar10 = dVar3 * dVar6 + dVar2 * dVar5 + dVar1 * dVar4;
      if (dVar10 <= 0.0) {
        bVar12 = _DAT_08696830 < 0.0 - dVar10 |
                 (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(0.0 - dVar10)) << 10) >> 8);
      }
      else {
        bVar12 = _DAT_08696830 < dVar10 - 0.0 |
                 (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(dVar10 - 0.0)) << 10) >> 8);
      }
      if (bVar12 == 0) {
        dVar4 = dVar7 * dVar4 + dVar5 * dVar8 + dVar6 * dVar9;
        if (dVar4 <= 0.0) {
          bVar12 = 1e-10 < 0.0 - dVar4 | (byte)((ushort)((ushort)NAN(0.0 - dVar4) << 10) >> 8);
        }
        else {
          bVar12 = _DAT_08696830 < dVar4 - 0.0 |
                   (byte)((ushort)((ushort)(NAN(_DAT_08696830) || NAN(dVar4 - 0.0)) << 10) >> 8);
        }
        if (bVar12 == 0) {
          dVar1 = dVar1 * dVar7 + dVar2 * dVar8 + dVar3 * dVar9;
          if (dVar1 <= 0.0) {
            bVar12 = 1e-10 < 0.0 - dVar1 | (byte)((ushort)((ushort)NAN(0.0 - dVar1) << 10) >> 8);
          }
          else {
            bVar12 = 1e-10 < dVar1 - 0.0 | (byte)((ushort)((ushort)NAN(dVar1 - 0.0) << 10) >> 8);
          }
          if (bVar12 == 0) {
            uVar13 = 1;
          }
        }
      }
    }
  }
  return uVar13;
}

