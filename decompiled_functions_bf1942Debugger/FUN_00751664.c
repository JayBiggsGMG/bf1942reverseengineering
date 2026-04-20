/*
 * Program: BF1942_r.exe
 * Function: FUN_00751664
 * Entry: 00751664
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00751664(float param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int in_ECX;
  float10 fVar3;
  
  FUN_00751589(param_1,param_2,param_3);
  if (*(char *)(param_2 + 4) == '\0') {
    if ((*(float *)(in_ECX + 0x10) != 0.0) && (*(char *)(param_2 + 0x35) != '\0')) {
      fVar1 = *(float *)(in_ECX + 0x14) - param_1;
      if (_DAT_00d06384 == 0.0) {
        _DAT_00d06384 = *(float *)(in_ECX + 0x10);
      }
      if (fVar1 < 0.0) {
        s___AVException_rend_ref2_dice___00bfe808[0x1f] = '\x01';
        *(undefined4 *)(in_ECX + 0x10) = 0;
        _DAT_00d06384 = 0.0;
      }
      else {
        fVar2 = _DAT_00d06330 / *(float *)(param_2 + 0x28);
        if (s___AVException_rend_ref2_dice___00bfe808[0x1f] != '\0') {
          s___AVException_rend_ref2_dice___00bfe808[0x1f] = '\0';
          _DAT_00d06380 = param_1 * fVar2;
        }
        fVar3 = (float10)thunk_FUN_0049a05d(fVar2 * param_1 - _DAT_00d06380);
        fVar3 = fVar3 * (float10)*(float *)(in_ECX + 0x10);
        _DAT_00d06328 =
             (float)(fVar3 * (float10)*(float *)(in_ECX + 0x18) *
                     (float10)*(float *)(param_2 + 0x2c) + (float10)_DAT_00d06328);
        _DAT_00d0632c =
             (float)(fVar3 * (float10)*(float *)(in_ECX + 0x1c) *
                     (float10)*(float *)(param_2 + 0x2c) + (float10)_DAT_00d0632c);
        *(float *)(in_ECX + 0x10) = (fVar1 / *(float *)(param_2 + 0x30)) * _DAT_00d06384;
      }
    }
  }
  else {
    _DAT_00d06328 = *(float *)(in_ECX + 0x18) * *(float *)(in_ECX + 0x10) * 90.0 + _DAT_00d06328;
    _DAT_00d0632c = *(float *)(in_ECX + 0x1c) * *(float *)(in_ECX + 0x10) * 90.0 + _DAT_00d0632c;
  }
  return;
}


