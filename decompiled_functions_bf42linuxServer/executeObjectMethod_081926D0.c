// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081926D0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass514::executeObjectMethod() */

string * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass514::executeObjectMethod
          (ConsoleClass514 *this)

{
  int *piVar1;
  int iVar2;
  string *psVar3;
  int local_1c [4];
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass514)0x1;
    psVar3 = (string *)(this + 0xa4);
    (**(code **)(*basicPhysicsSystem + 0x28))(local_1c,basicPhysicsSystem,this,this);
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

