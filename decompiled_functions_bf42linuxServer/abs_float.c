// Original: abs<float>
// Cleaned: abs::float
// Address: 0x0837DAF0


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* float std::abs<float>(std::complex<float> const&) */

float std::abs<float>(complex_conflict *param_1)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float local_14;
  float local_10 [3];
  
  local_10[0] = ABS(*(float *)param_1);
  local_14 = ABS(*(float *)(param_1 + 4));
  if (local_14 <= local_10[0]) {
    pfVar2 = local_10;
  }
  else {
    pfVar2 = &local_14;
  }
  fVar3 = *pfVar2;
  if ((byte)(fVar3 < 0.0 | (byte)((ushort)((ushort)NAN(fVar3) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar3 == 0.0) << 0xe) >> 8)) != 0x40) {
    fVar4 = *(float *)(param_1 + 4) / fVar3;
    fVar1 = *(float *)param_1 / fVar3;
    fVar1 = fVar1 * fVar1 + fVar4 * fVar4;
    fVar4 = SQRT(fVar1);
    if ((byte)(NAN(fVar4) | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) | 0x40) != 0x40) {
      fVar4 = sqrtf(fVar1);
    }
    fVar3 = fVar3 * fVar4;
  }
  return fVar3;
}

