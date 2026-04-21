// Function: FUN_00581f90
// Address: 00581f90


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00581f90(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  char *_Format;
  BOOL BVar4;
  undefined8 uVar5;
  LARGE_INTEGER local_8;
  
  if (DAT_009a2300 == '\0') {
    DAT_009a2300 = '\x01';
    uVar5 = FUN_00581cb0();
    DAT_009a229c = (undefined4)((ulonglong)uVar5 >> 0x20);
    DAT_009a2298 = (undefined4)uVar5;
    DAT_009a2290 = timeGetTime();
    _DAT_009a22d8 = 0;
    _DAT_009a22dc = 0;
    _DAT_009a22e0 = 0;
    DAT_009a22e4 = 0;
    _DAT_009a230c = FUN_00581bb0();
    iVar2 = strncmp(&DAT_009a22d8,"GenuineIntel",0xc);
    if (iVar2 == 0) {
      DAT_009a2304 = FUN_00581b30();
      uVar3 = FUN_00581ab0();
      DAT_009a2310 = uVar3 >> 0xc & 3;
      DAT_009a2318 = uVar3 >> 4 & 0xf;
      DAT_009a2314 = uVar3 >> 8 & 0xf;
      _DAT_009a231c = uVar3 & 7;
      _DAT_009a22a0 = uVar3 >> 0x10 & 0xf;
      DAT_009a22a4 = uVar3 >> 0x14 & 0xff;
      _Format = (char *)FUN_00581de0();
      sprintf(&DAT_009a22a8,_Format);
    }
    else {
      iVar2 = strncmp(&DAT_009a22d8,"AuthenticAMD",0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_00581ab0();
        if (iVar2 == 0) {
          DAT_009a2304 = FUN_00581b30();
        }
        else {
          DAT_009a2304 = FUN_00581b30();
          FUN_00581c40();
          FUN_00581c40();
          FUN_00581c40();
        }
        _DAT_009a231c = FUN_00581ab0();
        DAT_009a2310 = _DAT_009a231c >> 0xc & 3;
        DAT_009a2314 = _DAT_009a231c >> 8 & 0xf;
        DAT_009a2318 = _DAT_009a231c >> 4 & 0xf;
        _DAT_009a231c = _DAT_009a231c & 7;
      }
    }
    BVar4 = QueryPerformanceFrequency(&local_8);
    if ((BVar4 != 0) && (_DAT_00959568 = (float)(int)local_8.s.LowPart, (int)local_8.s.LowPart < 0))
    {
      _DAT_00959568 = _DAT_00959568 + _DAT_008c40a0;
    }
    DAT_009a2308 = FUN_00581d90();
    fVar1 = (float)DAT_009a2308;
    if (DAT_009a2308 < 0) {
      fVar1 = fVar1 + _DAT_008c40a0;
    }
    _DAT_0095956c = _DAT_008c53c8 / (fVar1 * _DAT_008f7304);
  }
  return 1;
}


