/*
 * Program: BF1942_r.exe
 * Function: FUN_00965e98
 * Entry: 00965e98
 * Naming: address-based
 */


uint FUN_00965e98(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  size_t _Size;
  byte *_Dst;
  byte *pbVar5;
  
  pbVar1 = param_1 + param_2;
  _Dst = param_3;
  while (param_1 < pbVar1) {
    uVar3 = (uint)*param_1;
    pbVar5 = param_1 + 1;
    if (uVar3 == 0) {
      uVar3 = (uint)*pbVar5;
      pbVar5 = param_1 + 2;
      if (uVar3 < 0xf8) {
        uVar3 = uVar3 + 0x20;
LAB_00965f00:
        do {
          *_Dst = *pbVar5;
          _Dst = _Dst + 1;
          param_1 = pbVar5 + 1;
          uVar3 = uVar3 - 1;
          pbVar5 = param_1;
        } while (uVar3 != 0);
        if (pbVar1 <= param_1) break;
        do {
          uVar3 = (uint)*param_1;
          pbVar5 = param_1 + 1;
          if (0x1f < uVar3) goto LAB_00965f45;
          pbVar5 = _Dst + -((uint)*pbVar5 << 5 | uVar3);
          *_Dst = pbVar5[-1];
          _Dst[1] = *pbVar5;
          _Dst[2] = pbVar5[1];
          _Dst[3] = param_1[2];
          _Dst = _Dst + 4;
          param_1 = param_1 + 3;
        } while (param_1 < pbVar1);
      }
      else {
        iVar4 = uVar3 - 0xf8;
        if (iVar4 == 0) {
          _Size = 0x118;
        }
        else {
          _Size = 0x100;
          do {
            _Size = _Size << 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
        memcpy(_Dst,pbVar5,_Size);
        _Dst = _Dst + _Size;
        param_1 = pbVar5 + _Size;
      }
    }
    else {
      if (uVar3 < 0x20) goto LAB_00965f00;
LAB_00965f45:
      pbVar2 = _Dst + -((uint)*pbVar5 << 5 | uVar3 & 0x1f);
      param_1 = pbVar5 + 1;
      if (uVar3 < 0xe0) {
        uVar3 = uVar3 >> 5;
        *_Dst = pbVar2[-1];
        _Dst[1] = *pbVar2;
        _Dst = _Dst + 2;
        do {
          pbVar2 = pbVar2 + 1;
          *_Dst = *pbVar2;
          _Dst = _Dst + 1;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
      else {
        iVar4 = *param_1 + 7;
        param_1 = pbVar5 + 2;
        *_Dst = pbVar2[-1];
        _Dst[1] = *pbVar2;
        _Dst = _Dst + 2;
        do {
          pbVar2 = pbVar2 + 1;
          *_Dst = *pbVar2;
          _Dst = _Dst + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  *param_4 = (int)_Dst - (int)param_3;
  return -(uint)(param_1 != pbVar1) & (-(uint)(param_1 < pbVar1) & 0xfffffffc) - 4;
}


