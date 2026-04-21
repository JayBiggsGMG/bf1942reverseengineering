// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080807C0


/* dice::bf::(anonymous namespace)::ConsoleClass383::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass383::executeObjectMethod(ConsoleClass383 *this)

{
  ConsoleClass383 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass383)0x0;
    if (game == (int *)0x0) {
      pCVar1 = (ConsoleClass383 *)0x0;
    }
    else {
      this = (ConsoleClass383 *)(**(code **)(*game + 8))(game,0x1d4c3,this,this);
      pCVar1 = this;
    }
    (**(code **)(*(int *)pCVar1 + 0x30))(pCVar1,0xffffffff,this,this);
  }
  return 0;
}

