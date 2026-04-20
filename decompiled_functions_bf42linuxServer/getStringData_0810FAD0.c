// Original: getStringData
// Cleaned: getStringData
// Address: 0x0810FAD0


/* dice::matchmaking::DataStorage::getStringData(unsigned int, std::string const&) */

DataStorage * __thiscall
dice::matchmaking::DataStorage::getStringData(DataStorage *this,uint param_1,string *param_2)

{
  int *piVar1;
  int iVar2;
  allocator local_6c [16];
  int local_5c [4];
  char local_4c [64];
  
  sprintf(local_4c,"%i",param_2);
  std::string::string((string *)local_5c,local_4c,local_6c);
  getStringData((string *)this,(string *)param_1);
  LOCK();
  piVar1 = (int *)(local_5c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_5c[0] + -0xc));
  }
  return this;
}

