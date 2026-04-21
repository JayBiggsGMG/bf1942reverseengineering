// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0830F970


/* dice::ref2::world::(anonymous namespace)::ConsoleClass646::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass646::executeObjectMethod
          (ConsoleClass646 *this)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_ControlPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass646)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined4 *)(iVar3 + 0x21c) = uVar1;
    *(undefined4 *)(iVar3 + 0x218) = uVar1;
  }
  return 0;
}

