// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x0818DA40


/* dice::ref2::world::(anonymous namespace)::ConsoleClass427::executeObjectMethod() */

ConsoleClass427 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass427::executeObjectMethod
          (ConsoleClass427 *this)

{
  char cVar1;
  ConsoleClass427 *pCVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass427)0x1;
    LocalActiveObjectTemplate::mFlag = 8;
    (**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
    piVar3 = (int *)(**(code **)(*objectTemplateManager + 0x40))(objectTemplateManager);
    uVar5 = (**(code **)(*piVar3 + 0x20))(piVar3);
    pCVar2 = this + 0xa2;
    this[0xa2] = (ConsoleClass427)((uVar5 & LocalActiveObjectTemplate::mFlag) != 0);
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      cVar1 = **(char **)(this + 0x20);
      this[0xa0] = (ConsoleClass427)0x0;
      LocalActiveObjectTemplate::mFlag = 8;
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
    pCVar2 = (ConsoleClass427 *)0x0;
  }
  return pCVar2;
}

