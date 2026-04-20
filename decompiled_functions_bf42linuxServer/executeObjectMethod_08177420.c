// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08177420


/* dice::bf::(anonymous namespace)::ConsoleClass43::executeObjectMethod() */

undefined4 __thiscall
dice::bf::(anonymous_namespace)::ConsoleClass43::executeObjectMethod(ConsoleClass43 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = ref2::world::CID_BFSpawnPointTemplate;
  if (*(int *)(this + 0x1c) == 1) {
    puVar1 = *(undefined4 **)(this + 0x20);
    uVar2 = *puVar1;
    uVar3 = puVar1[1];
    uVar4 = puVar1[2];
    this[0xa0] = (ConsoleClass43)0x0;
    iVar6 = ref2::world::getActiveTemplate(uVar5);
    *(undefined4 *)(iVar6 + 0x13c) = uVar2;
    *(undefined4 *)(iVar6 + 0x140) = uVar3;
    *(undefined4 *)(iVar6 + 0x144) = uVar4;
  }
  return 0;
}

