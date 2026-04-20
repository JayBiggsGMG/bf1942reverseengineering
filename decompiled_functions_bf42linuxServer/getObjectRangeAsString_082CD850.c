// Original: getObjectRangeAsString
// Cleaned: getObjectRangeAsString
// Address: 0x082CD850


/* dice::ref2::world::(anonymous namespace)::ConsoleClass279::getObjectRangeAsString() const */

ConsoleClass279 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass279::getObjectRangeAsString
          (ConsoleClass279 *this)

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

