/*
 * Program: BF1942_r.exe
 * Function: FUN_00966767
 * Entry: 00966767
 * Naming: address-based
 */


uint FUN_00966767(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  size_t _Size;
  byte *_Dst;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar1 = param_1 + param_2;
  _Dst = param_3;
  do {
    while( true ) {
      while( true ) {
        if (pbVar1 <= param_1) {
          *param_4 = (int)_Dst - (int)param_3;
          return -(uint)(param_1 != pbVar1) & (-(uint)(param_1 < pbVar1) & 0xfffffffc) - 4;
        }
        uVar2 = (uint)*param_1;
        pbVar4 = param_1 + 1;
        if (uVar2 < 0x20) break;
        pbVar4 = _Dst + -((uint)*pbVar4 << 5 | uVar2 & 0x1f);
        pbVar5 = param_1 + 2;
        if (uVar2 < 0xe0) {
          uVar2 = (uint)(*param_1 >> 5);
        }
        else {
          uVar2 = *pbVar5 + 7;
          pbVar5 = param_1 + 3;
        }
        *_Dst = pbVar4[-1];
        _Dst[1] = *pbVar4;
        _Dst = _Dst + 2;
        do {
          pbVar4 = pbVar4 + 1;
          *_Dst = *pbVar4;
          _Dst = _Dst + 1;
          uVar2 = uVar2 - 1;
          param_1 = pbVar5;
        } while (uVar2 != 0);
      }
      if (uVar2 == 0) break;
LAB_009667ca:
      do {
        *_Dst = *pbVar4;
        _Dst = _Dst + 1;
        pbVar4 = pbVar4 + 1;
        uVar2 = uVar2 - 1;
        param_1 = pbVar4;
      } while (uVar2 != 0);
    }
    uVar2 = (uint)*pbVar4;
    pbVar4 = param_1 + 2;
    if (uVar2 < 0xf8) {
      uVar2 = uVar2 + 0x20;
      goto LAB_009667ca;
    }
    iVar3 = uVar2 - 0xf8;
    if (iVar3 == 0) {
      _Size = 0x118;
    }
    else {
      _Size = 0x100;
      do {
        _Size = _Size << 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    memcpy(_Dst,pbVar4,_Size);
    _Dst = _Dst + _Size;
    param_1 = pbVar4 + _Size;
  } while( true );
}


