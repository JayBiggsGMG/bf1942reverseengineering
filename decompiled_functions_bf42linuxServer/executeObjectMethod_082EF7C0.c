// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082EF7C0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass433::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass433::executeObjectMethod
          (ConsoleClass433 *this)

{
  int *piVar1;
  uint uVar2;
  string *psVar3;
  int iVar4;
  int local_2c [4];
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass433)0x1;
    getActiveTemplate(CID_ObjectSpawnerTemplate);
    std::string::assign(psVar3);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_1c,*(string **)(this + 0x20));
      uVar2 = CID_ObjectSpawnerTemplate;
      this[0xa0] = (ConsoleClass433)0x0;
      iVar4 = getActiveTemplate(uVar2);
      std::string::string((string *)local_2c,(string *)local_1c);
      std::string::assign((string *)(iVar4 + 0x13c));
      LOCK();
      piVar1 = (int *)(local_2c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
      LOCK();
      piVar1 = (int *)(local_1c[0] + -4);
      iVar4 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar4 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

