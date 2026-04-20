/*
 * Program: Battlefield 1942
 * Function: _adler32
 * Entry: 0035ee78
 * Naming: semantic
 */


uLong _adler32(uLong adler,Bytef *buf,uInt len)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  
  uVar19 = (ulonglong)(int)len;
  uVar18 = adler & 0xffff;
  uVar2 = adler >> 0x10;
  if (buf == (Bytef *)0x0) {
    uVar18 = 1;
  }
  else {
    while ((uVar19 & 0xffffffff) != 0) {
      uVar20 = 0x15b0;
      if ((uVar19 & 0xffffffff) < 0x15b0) {
        uVar20 = uVar19;
      }
      uVar21 = (uVar20 << 0x20) >> 0x24;
      uVar19 = uVar19 - uVar20;
      if (0xf < (int)uVar20) {
        do {
          uVar20 = uVar20 - 0x10;
          iVar3 = uVar18 + *buf;
          iVar4 = iVar3 + (uint)buf[1];
          iVar5 = iVar4 + (uint)buf[2];
          iVar6 = iVar5 + (uint)buf[3];
          iVar7 = iVar6 + (uint)buf[4];
          iVar8 = iVar7 + (uint)buf[5];
          iVar9 = iVar8 + (uint)buf[6];
          iVar10 = iVar9 + (uint)buf[7];
          iVar11 = iVar10 + (uint)buf[8];
          iVar12 = iVar11 + (uint)buf[9];
          iVar13 = iVar12 + (uint)buf[10];
          iVar14 = iVar13 + (uint)buf[0xb];
          iVar15 = iVar14 + (uint)buf[0xc];
          iVar16 = iVar15 + (uint)buf[0xd];
          iVar17 = iVar16 + (uint)buf[0xe];
          uVar18 = iVar17 + (uint)buf[0xf];
          uVar2 = uVar2 + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 +
                  iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 + uVar18;
          buf = buf + 0x10;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
      }
      if ((int)uVar20 != 0) {
        do {
          bVar1 = *buf;
          uVar20 = uVar20 - 1;
          buf = buf + 1;
          uVar18 = uVar18 + bVar1;
          uVar2 = uVar2 + uVar18;
        } while (uVar20 != 0);
      }
      uVar18 = uVar18 % 0xfff1;
      uVar2 = uVar2 % 0xfff1;
    }
    uVar18 = uVar2 << 0x10 | uVar18;
  }
  return uVar18;
}


