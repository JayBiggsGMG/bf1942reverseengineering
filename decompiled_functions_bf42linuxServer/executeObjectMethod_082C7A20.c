// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C7A20


/* dice::ref2::world::(anonymous namespace)::ConsoleClass201::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass201::executeObjectMethod
          (ConsoleClass201 *this)

{
  int iVar1;
  uint uVar2;
  string *psVar3;
  int *piVar4;
  int local_2c [4];
  int local_1c [4];
  
  uVar2 = CID_BFSoldierTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass201)0x1;
    psVar3 = (string *)(this + 0xa4);
    piVar4 = (int *)getActiveTemplate(uVar2);
    (**(code **)(*piVar4 + 0x100))(local_1c,piVar4);
    std::string::assign(psVar3);
    LOCK();
    piVar4 = (int *)(local_1c[0] + -4);
    iVar1 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar1 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      std::string::string((string *)local_2c,*(string **)(this + 0x20));
      this[0xa0] = (ConsoleClass201)0x0;
      std::string::string((string *)local_1c,(string *)local_2c);
      piVar4 = (int *)getActiveTemplate(CID_BFSoldierTemplate);
      (**(code **)(*piVar4 + 0xfc))(piVar4,(string *)local_1c);
      LOCK();
      piVar4 = (int *)(local_1c[0] + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
      }
      LOCK();
      piVar4 = (int *)(local_2c[0] + -4);
      iVar1 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar1 < 1) {
        std::string::_Rep::_M_destroy((allocator *)(local_2c[0] + -0xc));
      }
    }
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

