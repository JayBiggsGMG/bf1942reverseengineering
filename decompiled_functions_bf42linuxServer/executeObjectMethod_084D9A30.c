// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084D9A30


/* dice::bf::ai::(anonymous namespace)::ConsoleClass259::executeObjectMethod() */

string * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass259::executeObjectMethod(ConsoleClass259 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  __pid_t in_stack_ffffffc8;
  int in_stack_ffffffcc;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass259)0x1;
    psVar3 = (string *)(this + 0xa4);
    ai::Module::kill((Module *)local_1c,in_stack_ffffffc8,in_stack_ffffffcc);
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

