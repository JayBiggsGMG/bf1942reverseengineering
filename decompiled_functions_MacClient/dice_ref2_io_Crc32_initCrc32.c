/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Crc32::initCrc32
 * Entry: 002a0d9c
 * Naming: semantic
 */


/* dice::ref2::io::Crc32::initCrc32() */

void dice::ref2::io::Crc32::initCrc32(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  
  if (m_crc32Table == (void *)0x0) {
    m_crc32Table = operator_new__(0x400);
  }
  uVar4 = 0;
  lVar5 = 0x100;
  iVar3 = 0;
  do {
    uVar1 = uVar4 << 1;
    if ((uVar4 & 0x80000000) != 0) {
      uVar1 = uVar1 ^ 0x4c11db7;
    }
    uVar2 = uVar1 << 1;
    if ((uVar1 & 0x80000000) != 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar1 = uVar2 << 1;
    if ((uVar2 & 0x80000000) != 0) {
      uVar1 = uVar1 ^ 0x4c11db7;
    }
    uVar2 = uVar1 << 1;
    if ((uVar1 & 0x80000000) != 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar1 = uVar2 << 1;
    if ((uVar2 & 0x80000000) != 0) {
      uVar1 = uVar1 ^ 0x4c11db7;
    }
    uVar2 = uVar1 << 1;
    if ((uVar1 & 0x80000000) != 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar1 = uVar2 << 1;
    if ((uVar2 & 0x80000000) != 0) {
      uVar1 = uVar1 ^ 0x4c11db7;
    }
    uVar2 = uVar1 << 1;
    if ((uVar1 & 0x80000000) != 0) {
      uVar2 = uVar2 ^ 0x4c11db7;
    }
    uVar4 = uVar4 + 0x1000000;
    *(uint *)((int)m_crc32Table + iVar3) = uVar2;
    iVar3 = iVar3 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}


