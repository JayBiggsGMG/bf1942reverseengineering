// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818BC60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass365::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass365::executeObjectMethod
          (ConsoleClass365 *this)

{
  char cVar1;
  undefined4 uVar2;
  IObject *pIVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int *)(this + 0x1c) == 1) {
    cVar1 = **(char **)(this + 0x20);
    this[0xa0] = (ConsoleClass365)0x0;
    LocalActiveObject::mFlag = 1;
    uVar2 = (**(code **)(*objectManager + 0x58))(objectManager);
    if (cVar1 == '\0') {
      uVar4 = 0;
      uVar5 = LocalActiveObject::mFlag;
    }
    else {
      uVar4 = LocalActiveObject::mFlag;
      uVar5 = 0;
    }
    pIVar3 = (IObject *)(**(code **)(*objectManager + 0x58))(objectManager,uVar4,uVar5,uVar2);
    updateFlagsRecursive(pIVar3,uVar4,uVar5);
  }
  return 0;
}

