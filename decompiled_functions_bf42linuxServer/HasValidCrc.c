// Original: HasValidCrc
// Cleaned: HasValidCrc
// Address: 0x080D7FF0


/* (anonymous namespace)::HasValidCrc(char const*, unsigned int, bool) */

bool (anonymous_namespace)::HasValidCrc(char *param_1,uint param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint local_40 [5];
  allocator local_2c [16];
  int local_1c [4];
  
  local_40[0] = 0;
  std::string::string((string *)local_1c,param_1,local_2c);
  cVar3 = dice::ref2::io::Crc32::calcFileCheckSum((string *)local_1c,local_40,0,0);
  LOCK();
  piVar1 = (int *)(local_1c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
  }
  return cVar3 == '\x01' && local_40[0] == param_2;
}

