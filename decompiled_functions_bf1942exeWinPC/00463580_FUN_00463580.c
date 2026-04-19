// Function: FUN_00463580
// Address: 00463580


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00463580(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint3 uVar5;
  
  if ((DAT_00976230 & 1) == 0) {
    DAT_00976230 = DAT_00976230 | 1;
    _DAT_00976224 = DAT_00959358 * _DAT_008c4220;
    _DAT_00976228 = 0.0;
    _DAT_0097622c = DAT_0095935c * _DAT_008c4220;
  }
  if ((DAT_00976230 & 2) == 0) {
    DAT_00976230 = DAT_00976230 | 2;
    _DAT_00976218 = 0.0;
    _DAT_0097621c = 0;
    _DAT_00976220 = 0.0;
  }
  if ((DAT_00976230 & 4) == 0) {
    DAT_00976230 = DAT_00976230 | 4;
    _DAT_00976214 =
         SQRT(_DAT_00976224 * _DAT_00976224 +
              _DAT_00976228 * _DAT_00976228 + _DAT_0097622c * _DAT_0097622c);
  }
  iVar4 = (**(code **)(*param_1 + 0x5c))();
  fVar1 = *(float *)(iVar4 + 0x30);
  fVar2 = *(float *)(iVar4 + 0x38);
  fVar3 = ABS(fVar1 - _DAT_00976218);
  if (fVar3 < _DAT_00976224 == (fVar3 == _DAT_00976224)) {
    if (fVar1 <= _DAT_00976218) {
      _DAT_00976218 = DAT_00959358 + fVar1;
    }
    else {
      _DAT_00976218 = fVar1 - DAT_00959358;
    }
  }
  else {
    _DAT_00976218 = (fVar1 - _DAT_00976218) + _DAT_00976218;
  }
  fVar1 = ABS(fVar2 - _DAT_00976220);
  if (fVar1 < _DAT_0097622c == (fVar1 == _DAT_0097622c)) {
    if (fVar2 <= _DAT_00976220) {
      _DAT_00976220 = fVar2 + DAT_00959358;
    }
    else {
      _DAT_00976220 = fVar2 - DAT_00959358;
    }
  }
  else {
    _DAT_00976220 = (fVar2 - _DAT_00976220) + _DAT_00976220;
  }
  fVar1 = SQRT((_DAT_00976218 - _DAT_00976224) * (_DAT_00976218 - _DAT_00976224) +
               (_DAT_00976220 - _DAT_0097622c) * (_DAT_00976220 - _DAT_0097622c));
  uVar5 = (uint3)(CONCAT22((short)((uint)fVar2 >> 0x10),
                           (ushort)(fVar1 < _DAT_00976214) << 8 |
                           (ushort)(NAN(fVar1) || NAN(_DAT_00976214)) << 10 |
                           (ushort)(fVar1 == _DAT_00976214) << 0xe) >> 8);
  if (fVar1 >= _DAT_00976214 && (fVar1 == _DAT_00976214) == 0) {
    return CONCAT31(uVar5,1);
  }
  return (uint)uVar5 << 8;
}


