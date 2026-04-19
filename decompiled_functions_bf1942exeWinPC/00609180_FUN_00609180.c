// Function: FUN_00609180
// Address: 00609180


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall FUN_00609180(int param_1)

{
  uint uVar1;
  uint uVar2;
  float10 fVar3;
  float10 fVar4;
  
  if (DAT_009c9504 == '\0') {
    uVar1 = *(uint *)(param_1 + 0x28);
    if (uVar1 == 0) {
      _DAT_009c9500 = _DAT_009c9500 + _DAT_008d8f34;
      if (_DAT_008c3e80 < _DAT_009c9500) {
        _DAT_009c9500 = 0.0;
      }
      return (float10)_DAT_009c9500;
    }
    uVar2 = *(uint *)(param_1 + 0x24);
    if (uVar2 < uVar1) {
      fVar3 = (float10)(int)uVar2;
      if ((int)uVar2 < 0) {
        fVar3 = fVar3 + (float10)_DAT_008c40a0;
      }
      fVar4 = (float10)(int)uVar1;
      if ((int)uVar1 < 0) {
        fVar4 = fVar4 + (float10)_DAT_008c40a0;
      }
      fVar3 = (fVar3 / fVar4) * (float10)_DAT_008c3e80;
      if ((float10)_DAT_00914ba8 < fVar3) {
        fVar3 = (float10)_DAT_008c3e80;
      }
      return fVar3;
    }
    *(uint *)(param_1 + 0x28) = uVar2;
  }
  return (float10)_DAT_008c3e80;
}


