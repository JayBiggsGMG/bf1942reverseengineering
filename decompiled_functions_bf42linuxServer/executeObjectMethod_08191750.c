// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08191750


/* dice::ref2::world::(anonymous namespace)::ConsoleClass505::executeObjectMethod() */

ConsoleClass505 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass505::executeObjectMethod
          (ConsoleClass505 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ConsoleClass505 CVar3;
  ConsoleClass505 *pCVar4;
  int *piVar5;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass505)0x1;
    piVar5 = (int *)(**(code **)(*playerManager + 0x50))(playerManager);
    CVar3 = (ConsoleClass505)(**(code **)(*piVar5 + 0x40))(piVar5,uVar1,uVar2);
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else {
    pCVar4 = (ConsoleClass505 *)0x0;
  }
  return pCVar4;
}

