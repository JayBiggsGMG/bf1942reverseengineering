// Original: operator==
// Cleaned: operator
// Address: 0x084489A0


/* dice::ref2::Frustum::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::Frustum const&) const */

undefined4 __thiscall dice::ref2::Frustum::operator==(Frustum *this,Frustum *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = 0;
  do {
    bVar3 = false;
    fVar1 = *(float *)(this + iVar5 + 0x60);
    fVar2 = *(float *)(param_1 + iVar5 + 0x60);
    if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
      fVar1 = *(float *)(this + iVar5 + 100);
      fVar2 = *(float *)(param_1 + iVar5 + 100);
      if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
        fVar1 = *(float *)(this + iVar5 + 0x68);
        fVar2 = *(float *)(param_1 + iVar5 + 0x68);
        if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) == 0x40) {
          bVar3 = true;
        }
      }
    }
    if (!bVar3) {
      return 0;
    }
    fVar1 = *(float *)(this + iVar5 + 0x6c);
    fVar2 = *(float *)(param_1 + iVar5 + 0x6c);
    if ((byte)(fVar2 < fVar1 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar1)) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == fVar1) << 0xe) >> 8)) != 0x40) {
      return 0;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x10;
  } while (iVar4 < 6);
  return 1;
}

