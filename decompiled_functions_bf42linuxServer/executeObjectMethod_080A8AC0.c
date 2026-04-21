// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x080A8AC0


/* dice::bf::(anonymous namespace)::ConsoleClass741::executeObjectMethod() */

ConsoleClass741 * __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass741::executeObjectMethod(ConsoleClass741 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  ConsoleClass741 *pCVar3;
  int *piVar4;
  longdouble lVar5;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass741)0x1;
    if (game == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,0,0);
    }
    lVar5 = (longdouble)(**(code **)(*piVar4 + 0x14c))(piVar4);
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar5;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      this[0xa0] = (ConsoleClass741)0x0;
      if (game == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*game + 8))(game,0x1d4c1,puVar1,puVar1);
      }
      (**(code **)(*piVar4 + 0x148))(piVar4,uVar2,this,this);
    }
    pCVar3 = (ConsoleClass741 *)0x0;
  }
  return pCVar3;
}

