// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08181150


/* dice::ref2::world::(anonymous namespace)::ConsoleClass38::executeObjectMethod() */

ConsoleClass38 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass38::executeObjectMethod(ConsoleClass38 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ConsoleClass38 *pCVar3;
  longdouble lVar4;
  
  if (*(int *)(this + 0x1c) == 2) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    this[0xa0] = (ConsoleClass38)0x1;
    lVar4 = (longdouble)
            (**(code **)(*materialManager + 0x4c))
                      (materialManager,uVar1,uVar2,*(undefined4 **)(this + 0x24));
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar4;
  }
  else {
    pCVar3 = (ConsoleClass38 *)0x0;
  }
  return pCVar3;
}

