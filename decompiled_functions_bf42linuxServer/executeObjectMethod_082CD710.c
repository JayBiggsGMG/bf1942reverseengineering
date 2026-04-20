// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CD710


/* dice::ref2::world::(anonymous namespace)::ConsoleClass258::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass258::executeObjectMethod
          (ConsoleClass258 *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = CID_HandFireArmsTemplate;
  if (*(int *)(this + 0x1c) == 3) {
    uVar1 = **(undefined4 **)(this + 0x20);
    uVar2 = **(undefined4 **)(this + 0x24);
    uVar3 = **(undefined4 **)(this + 0x28);
    this[0xa0] = (ConsoleClass258)0x0;
    iVar5 = getActiveTemplate(uVar4);
    *(undefined4 *)(iVar5 + 0x390) = uVar1;
    *(undefined4 *)(iVar5 + 0x394) = uVar2;
    *(undefined4 *)(iVar5 + 0x398) = uVar3;
  }
  return 0;
}

