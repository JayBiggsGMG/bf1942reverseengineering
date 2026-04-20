/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8142
 * Entry: 004c8142
 * Naming: address-based
 */


undefined4
FUN_004c8142(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 *_Dst;
  DWORD DVar1;
  undefined4 uVar2;
  int unaff_EBX;
  
  _Dst = malloc(0x28);
  uVar2 = 0;
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x28);
    *_Dst = param_1;
    DVar1 = GetTickCount();
    _Dst[1] = DVar1 + 30000;
    _Dst[4] = param_4;
    _Dst[5] = param_5;
    _Dst[6] = param_6;
    _Dst[7] = param_7;
    if (param_2 == 0) {
      _Dst[2] = 0;
    }
    else {
      uVar2 = FUN_004c77ad();
      _Dst[2] = uVar2;
    }
    if (param_3 == 0) {
      _Dst[3] = 0;
    }
    else {
      uVar2 = FUN_004c77ad();
      _Dst[3] = uVar2;
    }
    uVar2 = FUN_004c80f1();
    _Dst[8] = uVar2;
    if (*(int *)(unaff_EBX + 0x388) == 0) {
      *(int *)(unaff_EBX + 0x388) = (int)_Dst;
    }
    else {
      *(undefined4 **)(*(int *)(unaff_EBX + 0x38c) + 0x24) = _Dst;
    }
    *(undefined4 **)(unaff_EBX + 0x38c) = _Dst;
    uVar2 = _Dst[8];
  }
  return uVar2;
}


