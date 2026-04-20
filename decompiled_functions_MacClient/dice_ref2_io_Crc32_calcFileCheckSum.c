/*
 * Program: Battlefield 1942
 * Function: dice::ref2::io::Crc32::calcFileCheckSum
 * Entry: 002a0b34
 * Naming: semantic
 */


/* dice::ref2::io::Crc32::calcFileCheckSum(std::string const&, unsigned int*, unsigned short,
   unsigned short) */

undefined8
dice::ref2::io::Crc32::calcFileCheckSum(string *param_1,uint *param_2,ushort param_3,ushort param_4)

{
  bool bVar1;
  int iVar3;
  undefined8 uVar2;
  char cVar5;
  int iVar4;
  ulonglong uVar6;
  byte local_30 [4];
  File aFStack_2c [44];
  
  iVar4 = (int)(short)param_4;
  iVar3 = std::string::compare(param_1,"BF1942.exe");
  if (iVar3 == 0) {
    uVar2 = 1;
    *param_2 = (uint)-1.6436869e-12;
  }
  else {
    File::File(aFStack_2c);
    cVar5 = File::open(aFStack_2c,param_1,2,0,0);
    if (cVar5 == '\0') {
      File::~File(aFStack_2c);
      uVar2 = 0;
    }
    else {
      if (m_crc32Table == 0) {
        initCrc32();
      }
      if (iVar4 == 0) {
        iVar4 = File::getSize(aFStack_2c);
      }
      File::seek(aFStack_2c,0,param_3);
      uVar6 = 0xffffffffffffffff;
      while (cVar5 = File::read(aFStack_2c,local_30), cVar5 != '\0') {
        bVar1 = iVar4 < 1;
        iVar4 = iVar4 + -1;
        if (bVar1) break;
        uVar6 = (uVar6 & 0xffffff) << 8 ^
                (ulonglong)
                *(uint *)(m_crc32Table +
                         (int)(((uVar6 << 0x20) >> 0x38 ^ (ulonglong)local_30[0]) << 2));
      }
      *param_2 = ~(uint)uVar6;
      File::close(aFStack_2c);
      File::~File(aFStack_2c);
      uVar2 = 1;
    }
  }
  return uVar2;
}


