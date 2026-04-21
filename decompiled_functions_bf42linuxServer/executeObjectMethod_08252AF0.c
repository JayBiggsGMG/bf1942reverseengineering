// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08252AF0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass107::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass107::executeObjectMethod
          (ConsoleClass107 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_WingTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass107)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x1b0) = uVar1;
  }
  return 0;
}

