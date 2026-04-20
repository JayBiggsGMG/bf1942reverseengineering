// Original: getCacheFileName
// Cleaned: getCacheFileName
// Address: 0x08443BB0


/* dice::ref2::io::CacheManager::getCacheFileName(std::string const&) */

string * dice::ref2::io::CacheManager::getCacheFileName(string *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_4c [16];
  int local_3c [4];
  int local_2c [7];
  
  std::string::string((string *)local_3c,"Cache/",local_4c);
  std::operator+((string *)local_2c,(string *)local_3c);
  std::string::string(param_1,(string *)local_2c);
  strlen(".cache");
  std::string::append((char *)param_1,0x86a3be3);
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
  }
  return param_1;
}

