// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E9DC0


/* dice::bf::ai::(anonymous namespace)::ConsoleClass340::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass340::executeObjectMethod(ConsoleClass340 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 1) {
    psVar3 = (string *)(this + 0xa4);
    this[0xa0] = (ConsoleClass340)0x1;
    AIConsole::getVehicleName((uint)local_1c);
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

