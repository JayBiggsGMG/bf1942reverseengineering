// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082C9C60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass221::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass221::executeObjectMethod
          (ConsoleClass221 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = CID_AnimatedBundleTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = (*(undefined4 **)(this + 0x20))[1];
    this[0xa0] = (ConsoleClass221)0x0;
    iVar4 = getActiveTemplate(uVar3);
    *(undefined4 *)(iVar4 + 0x174) = uVar1;
    *(undefined4 *)(iVar4 + 0x178) = uVar2;
  }
  return 0;
}

