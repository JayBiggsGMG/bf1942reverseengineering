// Original: operator<
// Cleaned: operator
// Address: 0x08444130


/* dice::ref2::io::TEMPNAMEPLACEHOLDERVALUE(dice::ref2::io::ResourceInfo const&,
   dice::ref2::io::ResourceInfo const&) */

bool dice::ref2::io::operator<(ResourceInfo *param_1,ResourceInfo *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 == 1) {
      return true;
    }
  }
  else {
    iVar3 = *(int *)(param_2 + 0x10);
  }
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x10) == 1)) {
    return false;
  }
  fVar1 = *(float *)(param_2 + 8);
  if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar1 = *(float *)(param_1 + 8);
    if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) != 0x40) {
      return true;
    }
LAB_08444190:
    bVar4 = *(uint *)(param_1 + 0xc) < *(uint *)(param_2 + 0xc);
  }
  else {
    fVar2 = *(float *)(param_1 + 8);
    if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
              (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
      if ((byte)(fVar1 < 0.0 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                (byte)((ushort)((ushort)(fVar1 == 0.0) << 0xe) >> 8)) == 0x40) goto LAB_08444190;
    }
    else {
      if (*(uint *)(param_1 + 0xc) < *(uint *)(param_2 + 0xc)) {
        return true;
      }
      if ((*(uint *)(param_1 + 0xc) == *(uint *)(param_2 + 0xc)) && (fVar2 < fVar1)) {
        return true;
      }
    }
    bVar4 = false;
  }
  return bVar4;
}

