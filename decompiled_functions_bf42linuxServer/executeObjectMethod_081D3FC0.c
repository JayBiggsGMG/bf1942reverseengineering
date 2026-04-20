// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D3FC0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass171::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass171::executeObjectMethod
          (ConsoleClass171 *this)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = CID_BundleTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined1 **)(this + 0x20);
    this[0xa0] = (ConsoleClass171)0x0;
    iVar3 = getActiveTemplate(uVar2);
    *(undefined1 *)(iVar3 + 0x14c) = uVar1;
  }
  return 0;
}

