// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080B8900


/* dice::bf::(anonymous namespace)::ConsoleClass841::executeObjectMethod() */

ConsoleClass841 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass841::executeObjectMethod(ConsoleClass841 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ConsoleClass841 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass841)0x1;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,120000,0,0);
    }
    uVar2 = (**(code **)(*piVar4 + 0x118))(piVar4);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      this[0xa0] = (ConsoleClass841)0x0;
      if (game == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*game + 8))(game,120000,puVar1,puVar1);
      }
      (**(code **)(*piVar4 + 0x114))(piVar4,uVar2,this,this);
    }
    pCVar3 = (ConsoleClass841 *)0x0;
  }
  return pCVar3;
}

