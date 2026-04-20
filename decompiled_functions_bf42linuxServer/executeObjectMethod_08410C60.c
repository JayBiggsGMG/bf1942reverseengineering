// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08410C60


/* dice::ref2::io::(anonymous namespace)::ConsoleClass335::executeObjectMethod() */

ConsoleClass335 * __thiscall
dice::ref2::io::(anonymous_namespace)::ConsoleClass335::executeObjectMethod(ConsoleClass335 *this)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  ConsoleClass335 *pCVar5;
  longdouble lVar6;
  int local_2c [7];
  
  if (*(int *)(this + 0x1c) == 3) {
    fVar3 = **(float **)(this + 0x20);
    std::string::string((string *)local_2c,*(string **)(this + 0x24));
    fVar4 = **(float **)(this + 0x28);
    this[0xa0] = (ConsoleClass335)0x1;
    pCVar5 = this + 0xa4;
    lVar6 = (longdouble)console_mathExprF(fVar3,(string *)local_2c,fVar4);
    *(float *)(this + 0xa4) = (float)lVar6;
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
    pCVar5 = (ConsoleClass335 *)0x0;
  }
  return pCVar5;
}

