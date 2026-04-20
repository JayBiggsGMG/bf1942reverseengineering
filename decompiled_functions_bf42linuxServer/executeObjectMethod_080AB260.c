// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080AB260


/* dice::bf::(anonymous namespace)::ConsoleClass755::executeObjectMethod() */

ConsoleClass755 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass755::executeObjectMethod(ConsoleClass755 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ConsoleClass755 *pCVar3;
  int *piVar4;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass755)0x1;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,0,0);
    }
    uVar2 = (**(code **)(*piVar4 + 0x1a4))(piVar4);
    *(undefined4 *)(this + 0xa4) = uVar2;
    pCVar3 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      this[0xa0] = (ConsoleClass755)0x0;
      if (game == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,puVar1,puVar1);
      }
      (**(code **)(*piVar4 + 0x1a0))(piVar4,uVar2,this,this);
    }
    pCVar3 = (ConsoleClass755 *)0x0;
  }
  return pCVar3;
}

