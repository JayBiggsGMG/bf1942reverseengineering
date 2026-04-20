// Original: sqrt<float>
// Cleaned: sqrt::float
// Address: 0x0837D930


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::complex<float> std::sqrt<float>(std::complex<float> const&) */

complex_conflict * std::sqrt<float>(complex_conflict *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  complex_conflict *in_stack_00000008;
  float local_14;
  float local_10;
  
  fVar2 = *(float *)in_stack_00000008;
  fVar1 = *(float *)(in_stack_00000008 + 4);
  if ((byte)(fVar2 < 0.0 | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) |
            (byte)((ushort)((ushort)(fVar2 == 0.0) << 0xe) >> 8)) == 0x40) {
    fVar2 = SQRT(ABS(fVar1) * _DAT_086648e8);
    if ((byte)(NAN(fVar2) | (byte)((ushort)((ushort)NAN(fVar2) << 10) >> 8) | 0x40) != 0x40) {
      fVar2 = sqrtf(ABS(fVar1) * _DAT_086648e8);
    }
    fVar3 = fVar2;
    if (fVar1 < 0.0) {
      fVar3 = -fVar2;
    }
    *(float *)param_1 = fVar2;
    *(float *)(param_1 + 4) = fVar3;
  }
  else {
    fVar3 = abs<float>(in_stack_00000008);
    fVar3 = ABS(fVar2) + fVar3 + ABS(fVar2) + fVar3;
    fVar4 = SQRT(fVar3);
    if ((byte)(NAN(fVar4) | (byte)((ushort)((ushort)NAN(fVar4) << 10) >> 8) | 0x40) != 0x40) {
      fVar4 = sqrtf(fVar3);
    }
    local_10 = fVar4 * _DAT_086648e8;
    if (fVar2 <= 0.0) {
      local_14 = ABS(fVar1) / fVar4;
      if (fVar1 < 0.0) {
        local_10 = -local_10;
      }
    }
    else {
      local_14 = local_10;
      local_10 = fVar1 / fVar4;
    }
    *(float *)param_1 = local_14;
    *(float *)(param_1 + 4) = local_10;
  }
  return param_1;
}

