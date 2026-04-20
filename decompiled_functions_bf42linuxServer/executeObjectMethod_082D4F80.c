// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082D4F80


/* dice::ref2::world::(anonymous namespace)::ConsoleClass307::executeObjectMethod() */

ConsoleClass307 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass307::executeObjectMethod
          (ConsoleClass307 *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ConsoleClass307 *pCVar6;
  int iVar7;
  
  uVar5 = CID_FireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass307)0x1;
    iVar7 = getActiveTemplate(uVar5);
    uVar2 = *(undefined4 *)(iVar7 + 0x288);
    uVar3 = *(undefined4 *)(iVar7 + 0x28c);
    *(undefined4 *)(this + 0xa4) = *(undefined4 *)(iVar7 + 0x284);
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
      this[0xa0] = (ConsoleClass307)0x0;
      iVar7 = getActiveTemplate(CID_FireArmsTemplate);
      *(undefined4 *)(iVar7 + 0x284) = uVar2;
      *(undefined4 *)(iVar7 + 0x288) = uVar3;
      *(undefined4 *)(iVar7 + 0x28c) = uVar4;
    }
    pCVar6 = (ConsoleClass307 *)0x0;
  }
  return pCVar6;
}

