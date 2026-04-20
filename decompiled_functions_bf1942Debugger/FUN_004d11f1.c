/*
 * Program: BF1942_r.exe
 * Function: FUN_004d11f1
 * Entry: 004d11f1
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_004d11f1(void)

{
  int iVar1;
  undefined4 *_Dst;
  
  FUN_004d1e81();
  iVar1 = FUN_004d0f44();
  if (iVar1 == -1) {
    _Dst = (undefined4 *)0x0;
  }
  else {
    _Dst = *(undefined4 **)(DAT_00c24f10 + iVar1 * 4);
    memset(_Dst,0,0x118);
    _Dst[0x10] = 0xffffffff;
    _Dst[0x31] = 0xffffffff;
    _Dst[1] = iVar1;
    *_Dst = 1;
    _Dst[2] = 0;
    _Dst[3] = 0;
    _Dst[4] = 0;
    _Dst[5] = 0;
    _Dst[6] = 0;
    *(undefined2 *)(_Dst + 7) = 0;
    _Dst[8] = 0;
    _Dst[9] = 0;
    _Dst[10] = 0;
    _Dst[0xb] = 0;
    _Dst[0xc] = 0;
    _Dst[0xd] = 0;
    _Dst[0xe] = 0;
    _Dst[0xf] = 0;
    _Dst[0x11] = 0;
    _Dst[0x2a] = 0;
    _Dst[0x2b] = 0;
    _Dst[0x2c] = 0;
    _Dst[0x2d] = 0;
    _Dst[0x2e] = 0;
    _Dst[0x2f] = 0;
    _Dst[0x30] = 0;
    _Dst[0x32] = 0;
    _Dst[0x33] = 0;
    _Dst[0x34] = 0;
    _Dst[0x3b] = 0;
    _Dst[0x3d] = 0;
    _Dst[0x3e] = 0;
    _Dst[0x3f] = 0;
    iVar1 = FUN_004d2b35(0x800,0x1000);
    if ((iVar1 == 0) || (iVar1 = FUN_004d2b35(0x800,0x800), iVar1 == 0)) {
      FUN_004d0fd1();
      _Dst = (undefined4 *)0x0;
    }
    else {
      _DAT_00c24f0c = _DAT_00c24f0c + 1;
    }
  }
  FUN_004d1e92();
  return _Dst;
}


