// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081C2B70


/* dice::ref2::world::(anonymous namespace)::ConsoleClass72::executeObjectMethod() */

ConsoleClass72 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass72::executeObjectMethod(ConsoleClass72 *this)

{
  undefined4 uVar1;
  uint uVar2;
  ConsoleClass72 *pCVar3;
  int *piVar4;
  longdouble lVar5;
  
  uVar2 = CID_ObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass72)0x1;
    piVar4 = (int *)getActiveTemplate(uVar2);
    lVar5 = (longdouble)(**(code **)(*piVar4 + 0x40))(piVar4);
    pCVar3 = this + 0xa4;
    *(float *)(this + 0xa4) = (float)lVar5;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass72)0x0;
      piVar4 = (int *)getActiveTemplate(uVar2);
      (**(code **)(*piVar4 + 0x3c))(piVar4,uVar1);
    }
    pCVar3 = (ConsoleClass72 *)0x0;
  }
  return pCVar3;
}

