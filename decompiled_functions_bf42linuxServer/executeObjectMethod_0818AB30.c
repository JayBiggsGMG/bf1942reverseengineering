// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818AB30


/* dice::ref2::world::(anonymous namespace)::ConsoleClass358::executeObjectMethod() */

ConsoleClass358 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass358::executeObjectMethod
          (ConsoleClass358 *this)

{
  char cVar1;
  ConsoleClass358 *pCVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass358)0x1;
    LocalActiveObject::mFlag = 0x40000;
    (**(code **)(*objectManager + 0x58))(objectManager);
    iVar4 = (**(code **)(*objectManager + 0x58))(objectManager);
    pCVar2 = this + 0xa2;
    this[0xa2] = (ConsoleClass358)((*(uint *)(iVar4 + 4) & LocalActiveObject::mFlag) != 0);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass358)0x0;
      LocalActiveObject::mFlag = 0x40000;
      (**(code **)(*objectManager + 0x58))(objectManager);
      if (cVar1 == '\0') {
        piVar3 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
        iVar4 = *piVar3;
        uVar5 = 0;
        uVar6 = LocalActiveObject::mFlag;
      }
      else {
        piVar3 = (int *)(**(code **)(*objectManager + 0x58))(objectManager);
        iVar4 = *piVar3;
        uVar5 = LocalActiveObject::mFlag;
        uVar6 = 0;
      }
      (**(code **)(iVar4 + 0x2c))(piVar3,uVar5,uVar6);
    }
    pCVar2 = (ConsoleClass358 *)0x0;
  }
  return pCVar2;
}

