// Original: initCrc32
// Cleaned: initCrc32
// Address: 0x083FB1C0


/* dice::ref2::io::Crc32::initCrc32() */

void dice::ref2::io::Crc32::initCrc32(void)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if (m_crc32Table == (void *)0x0) {
    m_crc32Table = operator_new__(0x400);
  }
  pvVar1 = m_crc32Table;
  iVar5 = 0;
  do {
    iVar2 = 8;
    uVar4 = iVar5 << 0x18;
    do {
      uVar3 = uVar4 * 2;
      if ((int)uVar4 < 0) {
        uVar3 = uVar3 ^ 0x4c11db7;
      }
      iVar2 = iVar2 + -1;
      uVar4 = uVar3;
    } while (0 < iVar2);
    *(uint *)((int)pvVar1 + iVar5 * 4) = uVar3;
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x100);
  return;
}

