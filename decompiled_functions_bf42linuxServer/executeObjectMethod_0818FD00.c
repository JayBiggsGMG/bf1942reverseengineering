// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818FD00


/* dice::ref2::world::(anonymous namespace)::ConsoleClass499::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass499::executeObjectMethod
          (ConsoleClass499 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass499)0x1;
    psVar3 = (string *)(this + 0xa4);
    playerManager_list((_anonymous_namespace_ *)local_1c);
    std::string::assign(psVar3);
    LOCK();
    piVar1 = (int *)(local_1c[0] + -4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 < 1) {
      std::string::_Rep::_M_destroy((allocator *)(local_1c[0] + -0xc));
    }
  }
  else {
    psVar3 = (string *)0x0;
  }
  return psVar3;
}

