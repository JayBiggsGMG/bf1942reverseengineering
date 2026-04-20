// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082EFC60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass434::executeObjectMethod() */

ConsoleClass434 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass434::executeObjectMethod
          (ConsoleClass434 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ConsoleClass434 *pCVar6;
  int iVar7;
  
  uVar5 = CID_ObjectSpawnerTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass434)0x1;
    iVar7 = getActiveTemplate(uVar5);
    uVar2 = *(undefined4 *)(iVar7 + 0x178);
    uVar3 = *(undefined4 *)(iVar7 + 0x17c);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar7 + 0x174);
    *(undefined4 *)(this + 0xa8) = uVar2;
    *(undefined4 *)(this + 0xac) = uVar3;
    pCVar6 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      puVar1 = *(undefined4 **)(this + 0x20);
      uVar2 = *puVar1;
      uVar3 = puVar1[1];
      uVar4 = puVar1[2];
      this[0xa0] = (ConsoleClass434)0x0;
      iVar7 = getActiveTemplate(CID_ObjectSpawnerTemplate);
      *(undefined4 *)(iVar7 + 0x174) = uVar2;
      *(undefined4 *)(iVar7 + 0x178) = uVar3;
      *(undefined4 *)(iVar7 + 0x17c) = uVar4;
    }
    pCVar6 = (ConsoleClass434 *)0x0;
  }
  return pCVar6;
}

