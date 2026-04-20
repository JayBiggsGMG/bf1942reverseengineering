// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AD4F0


/* dice::bf::(anonymous namespace)::ConsoleClass770::executeObjectMethod() */

ConsoleClass770 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass770::executeObjectMethod(ConsoleClass770 *this)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  ConsoleClass770 CVar3;
  ConsoleClass770 *pCVar4;
  int *piVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass770)0x1;
    if (game == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,0,0);
    }
    CVar3 = (ConsoleClass770)(**(code **)(*piVar5 + 0x314))(piVar5);
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar2 = *(undefined1 **)(this + 0x20);
      uVar1 = *puVar2;
      this[0xa0] = (ConsoleClass770)0x0;
      if (game == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,puVar2,puVar2);
      }
      (**(code **)(*piVar5 + 0x310))(piVar5,uVar1,this,this);
    }
    pCVar4 = (ConsoleClass770 *)0x0;
  }
  return pCVar4;
}

