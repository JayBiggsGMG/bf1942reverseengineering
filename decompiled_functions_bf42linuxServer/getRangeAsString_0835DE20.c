// Original: getRangeAsString
// Cleaned: getRangeAsString
// Address: 0x0835DE20


/* dice::ref2::console::Wrapper::getRangeAsString() const */

Wrapper * __thiscall dice::ref2::console::Wrapper::getRangeAsString(Wrapper *this)

{
  int *piVar1;
  int iVar2;
  allocator local_5c [16];
  int local_4c [4];
  allocator local_3c [16];
  int local_2c [7];
  
  std::string::string((string *)local_2c,"",local_3c);
  std::string::string((string *)local_4c,"",local_5c);
  std::string::string((string *)this,(string *)local_2c);
  std::string::string((string *)(this + 4),(string *)local_4c);
  LOCK();
  piVar1 = (int *)(local_4c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_4c[0] + -0xc));
  }
  LOCK();
  piVar1 = (int *)(local_2c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
  }
  return this;
}

