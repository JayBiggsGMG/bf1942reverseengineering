// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CB5B0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass248::executeObjectMethod() */

ConsoleClass248 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass248::executeObjectMethod
          (ConsoleClass248 *this)

{
  undefined1 uVar1;
  uint uVar2;
  ConsoleClass248 CVar3;
  ConsoleClass248 *pCVar4;
  int *piVar5;
  
  uVar2 = CID_ItemTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass248)0x1;
    piVar5 = (int *)getActiveTemplate(uVar2);
    CVar3 = (ConsoleClass248)(**(code **)(*piVar5 + 0xb8))(piVar5);
    this[0xa2] = CVar3;
    pCVar4 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar1 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass248)0x0;
      piVar5 = (int *)getActiveTemplate(uVar2);
      (**(code **)(*piVar5 + 0xb4))(piVar5,uVar1);
    }
    pCVar4 = (ConsoleClass248 *)0x0;
  }
  return pCVar4;
}

