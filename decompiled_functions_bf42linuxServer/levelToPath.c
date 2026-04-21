// Original: levelToPath
// Cleaned: levelToPath
// Address: 0x080C6F30


/* dice::bf::Setup::levelToPath(std::string) */

string * dice::bf::Setup::levelToPath(string *param_1)

{
  int *piVar1;
  int iVar2;
  allocator local_6c [16];
  int local_5c [4];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,"/",local_3c);
  std::string::string((string *)local_5c,"bf1942/levels/",local_6c);
  std::operator+((string *)local_4c,(string *)local_5c);
  std::operator+(param_1,(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return param_1;
}

