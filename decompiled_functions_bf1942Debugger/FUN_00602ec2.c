/*
 * Program: BF1942_r.exe
 * Function: FUN_00602ec2
 * Entry: 00602ec2
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00602ec2(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  char *_Format;
  
  if (DAT_00c4d280 == '\0') {
    DAT_00c4d280 = '\x01';
    FUN_00602c84();
    memset(&DAT_00c4d258,0,0xd);
    _DAT_00c4d28c = FUN_00602b55();
    iVar2 = strncmp(&DAT_00c4d258,"GenuineIntel",0xc);
    if (iVar2 == 0) {
      DAT_00c4d284 = FUN_00602b20();
      uVar3 = FUN_00602aeb();
      DAT_00c4d290 = uVar3 >> 0xc & 3;
      DAT_00c4d294 = uVar3 >> 8 & 0xf;
      DAT_00c4d298 = uVar3 >> 4 & 0xf;
      _DAT_00c4d29c = uVar3 & 7;
      _DAT_00c4d220 = uVar3 >> 0x10 & 0xf;
      DAT_00c4d224 = uVar3 >> 0x14 & 0xff;
      _Format = (char *)FUN_00602d11();
      sprintf(&DAT_00c4d228,_Format);
    }
    else {
      iVar2 = strncmp(&DAT_00c4d258,"AuthenticAMD",0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_00602aeb();
        if (iVar2 == 0) {
          DAT_00c4d284 = FUN_00602b20();
        }
        else {
          DAT_00c4d284 = FUN_00602b20();
          FUN_00602b98();
          FUN_00602b98();
          FUN_00602b98();
        }
        _DAT_00c4d29c = FUN_00602aeb();
        DAT_00c4d290 = _DAT_00c4d29c >> 0xc & 3;
        DAT_00c4d294 = _DAT_00c4d29c >> 8 & 0xf;
        DAT_00c4d298 = _DAT_00c4d29c >> 4 & 0xf;
        _DAT_00c4d29c = _DAT_00c4d29c & 7;
      }
    }
    FUN_00602ce0();
    DAT_00c4d288 = FUN_00602ca0();
    fVar1 = (float)DAT_00c4d288;
    if (DAT_00c4d288 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    _DAT_00bfde24 = 1.0 / (fVar1 * 1e+06);
  }
  return 1;
}


