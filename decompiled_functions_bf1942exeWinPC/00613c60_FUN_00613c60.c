// Function: FUN_00613c60
// Address: 00613c60


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 __thiscall FUN_00613c60(float *param_1,float param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  undefined1 local_5;
  
  if (((((DAT_009c9664 == 0) || (fVar5 = param_1[8], (int)fVar5 < 0)) ||
       (iVar1 = *(int *)(DAT_009c9664 + 0x18), iVar1 == 0)) ||
      (((uint)(*(int *)(DAT_009c9664 + 0x1c) - iVar1 >> 2) <= (uint)fVar5 ||
       (iVar1 = *(int *)(iVar1 + (int)fVar5 * 4), iVar1 == 0)))) ||
     ((fVar2 = param_1[9], fVar5 == fVar2 && (*(char *)(iVar1 + 4) != '\0')))) {
    return 0;
  }
  local_5 = 0;
  if (fVar5 == fVar2) {
    if (param_1[0xb] != 0.0) {
      param_1[0xc] = *(float *)((int)param_1[0xb] + 4) * *param_1 * param_2 + param_1[0xc];
      fVar5 = param_2 * *(float *)(iVar1 + 0x34) + param_1[0xd];
      param_1[0xd] = fVar5;
      if (_DAT_008c53c8 <= fVar5) {
        param_1[0xe] = 0.0;
        param_1[0xd] = 1.0;
      }
      else if (param_1[0xe] != 0.0) {
        param_1[0xf] = param_2 * *(float *)((int)param_1[0xe] + 4) + param_1[0xf];
      }
      goto LAB_00613e26;
    }
    if (fVar5 != fVar2) goto LAB_00613d2b;
  }
  else {
LAB_00613d2b:
    local_5 = *(undefined1 *)(iVar1 + 4);
  }
  param_1[9] = fVar5;
  uVar3 = rand();
  param_1[10] = (float)(uVar3 & 3) + _DAT_008d8f34;
  if (param_3 == 0x3a) {
    param_3 = 1;
    iVar4 = FUN_0054edd0();
    if (iVar4 == 1) {
      param_3 = 0;
    }
  }
  uVar3 = FUN_0054edd0();
  if (param_3 < uVar3) {
    fVar5 = (float)(*(int *)(iVar1 + 0x150) + param_3 * 0xc);
    param_1[0xb] = fVar5;
    if ((param_1[0xe] != 0.0) && (fVar5 != 0.0)) {
      param_1[0xe] = 0.0;
    }
    param_1[0xd] = 0.0;
    if (_DAT_008c4fb4 < *(float *)(iVar1 + 0x34)) {
      param_1[0xd] = 1.0;
    }
  }
  else {
    param_1[0xb] = 0.0;
    param_1[0xe] = 0.0;
    param_1[0xc] = 100.0;
  }
  fVar5 = param_1[0xb];
  if (fVar5 != 0.0) {
    if (*(char *)((int)fVar5 + 8) == '\0') {
      if (*(float *)((int)fVar5 + 4) < _DAT_008c41ac) {
        param_1[0xc] = 1.0;
      }
      else {
        param_1[0xc] = 0.0;
      }
    }
    else if (*(char *)(iVar1 + 10) == '\0') {
      if (_DAT_008c41ac < param_1[0x10]) {
        param_1[0xc] = param_1[0x10];
      }
    }
    else {
      uVar3 = rand();
      param_1[0xc] = (float)(uVar3 & 0xff) * _DAT_008d5bc8;
    }
  }
LAB_00613e26:
  param_1[10] = param_1[10] - param_2;
  fVar5 = (float)FUN_00613a80(param_1[0xc],param_4);
  if ((fVar5 == 9.18341e-41) || (fVar5 == -NAN)) {
    fVar5 = param_1[7];
  }
  if ((-1 < (int)fVar5) && (fVar5 != param_1[8])) {
    FUN_00613480(fVar5);
    if (fVar5 != param_1[7]) {
      FUN_00613c60(param_2,param_3,param_4);
    }
  }
  return local_5;
}


