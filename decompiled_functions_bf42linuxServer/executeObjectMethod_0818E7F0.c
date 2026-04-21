// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818E7F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass430::executeObjectMethod() */

ConsoleClass430 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass430::executeObjectMethod
          (ConsoleClass430 *this)

{
  char cVar1;
  ConsoleClass430 *pCVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass430)0x1;
    LocalActiveObjectTemplate::mFlag = 0x40;
    (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
    piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
    uVar5 = (**(code **)(*piVar3 + 0x20))(piVar3);
    pCVar2 = this + 0xa2;
    this[0xa2] = (ConsoleClass430)((uVar5 & LocalActiveObjectTemplate::mFlag) != 0);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass430)0x0;
      LocalActiveObjectTemplate::mFlag = 0x40;
      (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
      if (cVar1 == '\0') {
        piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
        iVar4 = *piVar3;
        uVar5 = 0;
        uVar6 = LocalActiveObjectTemplate::mFlag;
      }
      else {
        piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
        iVar4 = *piVar3;
        uVar5 = LocalActiveObjectTemplate::mFlag;
        uVar6 = 0;
      }
      (**(code **)(iVar4 + 0x24))(piVar3,uVar5,uVar6);
    }
    pCVar2 = (ConsoleClass430 *)0x0;
  }
  return pCVar2;
}

