// Original: getObjectRangeAsString
// Cleaned: getObjectRangeAsString
// Address: 0x08342ED0


/* dice::ref2::animationTools::(anonymous namespace)::ConsoleClass63::getObjectRangeAsString() const
    */

ConsoleClass63 * __thiscall
dice::ref2::animationTools::(anonymous_namespace)::ConsoleClass63::getObjectRangeAsString
          (ConsoleClass63 *this)

{
  int *piVar1;
  int iVar2;
  undefined1 *local_3c [4];
  undefined1 *local_2c [7];
  
  LOCK();
  UNLOCK();
  local_2c[0] = &DAT_0871273c;
  LOCK();
  DAT_08712738 = DAT_08712738 + 2;
  UNLOCK();
  local_3c[0] = &DAT_0871273c;
  std::string::string((string *)this,(string *)local_2c);
  std::string::string((string *)(this + 4),(string *)local_3c);
  LOCK();
  piVar1 = (int *)(local_3c[0] + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 1) {
    std::string::_Rep::_M_destroy((allocator *)(local_3c[0] + -0xc));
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

