// Original: calcFileCheckSum
// Cleaned: calcFileCheckSum
// Address: 0x083FB030


/* dice::ref2::io::Crc32::calcFileCheckSum(std::string const&, unsigned int*, unsigned short,
   unsigned short) */

undefined4
dice::ref2::io::Crc32::calcFileCheckSum(string *param_1,uint *param_2,ushort param_3,ushort param_4)

{
  int iVar1;
  ssize_t sVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *extraout_ECX;
  uint uVar5;
  void *pvVar6;
  undefined4 local_170;
  File local_2c [28];
  
  local_170 = CONCAT22(local_170._2_2_,param_3);
  File::File(local_2c);
  iVar1 = File::open(local_2c,(char *)param_1,2,0,0);
  if ((char)iVar1 == '\0') {
    File::~File(local_2c);
    uVar3 = 0;
  }
  else {
    pvVar4 = m_crc32Table;
    if (m_crc32Table == (void *)0x0) {
      pvVar4 = (void *)initCrc32();
    }
    pvVar6 = (void *)(uint)param_4;
    if (param_4 == 0) {
      pvVar4 = (void *)File::getSize(local_2c);
      pvVar6 = pvVar4;
    }
    uVar5 = 0xffffffff;
    File::seek(local_2c,0,local_170 & 0xffff,pvVar4);
    pvVar4 = extraout_ECX;
    while( true ) {
      iVar1 = (int)&local_170 + 3;
      sVar2 = File::read(local_2c,iVar1,pvVar4,(size_t)pvVar4);
      if (((char)sVar2 == '\0') || ((int)pvVar6 < 1)) break;
      uVar5 = uVar5 << 8 ^ *(uint *)((int)m_crc32Table + ((local_170 ^ uVar5) >> 0x18) * 4);
      pvVar4 = m_crc32Table;
      pvVar6 = (void *)((int)pvVar6 - 1);
    }
    *param_2 = uVar5 ^ 0xffffffff;
    File::close(local_2c,iVar1);
    File::~File(local_2c);
    uVar3 = 1;
  }
  return uVar3;
}

