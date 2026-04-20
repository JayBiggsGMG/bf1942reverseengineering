// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A5520


/* dice::bf::(anonymous namespace)::ConsoleClass717::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass717::executeObjectMethod(ConsoleClass717 *this)

{
  ConsoleClass717 *pCVar1;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass717)0x0;
    if (game == (int *)0x0) {
      pCVar1 = (ConsoleClass717 *)0x0;
    }
    else {
      this = (ConsoleClass717 *)(**(code **)(*game + 8))(game,0x1d4c3,this,this);
      pCVar1 = this;
    }
    (**(code **)(*(int *)pCVar1 + 0x24))(pCVar1,0,this,this);
  }
  return 0;
}

