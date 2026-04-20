// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x084E5980


/* dice::bf::ai::(anonymous namespace)::ConsoleClass322::executeObjectMethod() */

ConsoleClass322 * __thiscall
dice::bf::ai::(anonymous_namespace)::ConsoleClass322::executeObjectMethod(ConsoleClass322 *this)

{
  ConsoleClass322 *pCVar1;
  undefined4 uVar2;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass322)0x1;
    uVar2 = AIConsole::getNVehicles();
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar1 = this + 0xa4;
  }
  else {
    pCVar1 = (ConsoleClass322 *)0x0;
  }
  return pCVar1;
}

