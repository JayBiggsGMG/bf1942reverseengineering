// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082F54C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass478::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass478::executeObjectMethod
          (ConsoleClass478 *this)

{
  int iVar1;
  string *psVar2;
  int *piVar3;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass478)0x1;
    psVar2 = (string *)(this + 0xa4);
    piVar3 = (int *)getActiveTemplate(0xc4c2);
    (**(code **)(*piVar3 + 0x100))(local_1c,piVar3);
    std::string::assign(psVar2);
    LOCK();
    piVar3 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass478)0x0;
      std::string::string((string *)local_1c,(string *)local_2c);
      piVar3 = (int *)getActiveTemplate(0xc4c2);
      (**(code **)(*piVar3 + 0xfc))(piVar3,(string *)local_1c);
      LOCK();
      piVar3 = (int *)(local_1c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      LOCK();
      piVar3 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar3;
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    psVar2 = (string *)0x0;
  }
  return psVar2;
}

