// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0820EE10


/* dice::ref2::world::(anonymous namespace)::ConsoleClass256::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass256::executeObjectMethod
          (ConsoleClass256 *this)

{
  int *piVar1;
  int iVar2;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    std::string::string((string *)local_1c,*(string **)(this + 0x20));
    this[0xa0] = (ConsoleClass256)0x0;
    std::string::string((string *)local_2c,(string *)local_1c);
    WheelTrackDB::setTexture((WheelTrackDB *)gWheelTrackDB,(string *)local_2c);
    LOCK();
    piVar1 = (int *)(local_2c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
    }
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  return 0;
}

