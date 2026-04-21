// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0837FF10


/* dice::ref2::geom::(anonymous namespace)::ConsoleClass232::executeObjectMethod() */

ConsoleClass232 * __thiscall
dice::ref2::geom::(anonymous_namespace)::ConsoleClass232::executeObjectMethod(ConsoleClass232 *this)

{
  int *piVar1;
  int iVar2;
  ConsoleClass232 *pCVar3;
  undefined4 uVar4;
  string *extraout_var;
  string *psVar5;
  int local_3c [4];
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 2) {
    std::string::string((string *)local_2c,*(string **)(this + 0x20));
    psVar5 = extraout_var;
    std::string::string((string *)local_3c,*(string **)(this + 0x24));
    this[0xa0] = (ConsoleClass232)0x1;
    pCVar3 = this + 0xa4;
    uVar4 = geometryTemplate_create((geom *)local_2c,(string *)local_3c,psVar5);
    *(undefined4 *)(this + 0xa4) = uVar4;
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
  }
  else {
    pCVar3 = (ConsoleClass232 *)0x0;
  }
  return pCVar3;
}

