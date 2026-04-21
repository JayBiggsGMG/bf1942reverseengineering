// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CB1A0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass247::executeObjectMethod() */

ConsoleClass247 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass247::executeObjectMethod
          (ConsoleClass247 *this)

{
  uint uVar1;
  ConsoleClass247 *pCVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = CID_ItemTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass247)0x1;
    piVar3 = (int *)getActiveTemplate(uVar1);
    uVar4 = (**(code **)(*piVar3 + 0xb0))(piVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar4 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass247)0x0;
      piVar3 = (int *)getActiveTemplate(uVar1);
      (**(code **)(*piVar3 + 0xac))(piVar3,uVar4);
    }
    pCVar2 = (ConsoleClass247 *)0x0;
  }
  return pCVar2;
}

