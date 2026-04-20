// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081DB060


/* dice::ref2::world::(anonymous namespace)::ConsoleClass243::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass243::executeObjectMethod
          (ConsoleClass243 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = CID_SpawnPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    this[0xa0] = (ConsoleClass243)0x0;
    iVar6 = getActiveTemplate(uVar5);
    *(undefined4 *)(iVar6 + 0x148) = uVar2;
    *(undefined4 *)(iVar6 + 0x14c) = uVar3;
    *(undefined4 *)(iVar6 + 0x150) = uVar4;
  }
  return 0;
}

