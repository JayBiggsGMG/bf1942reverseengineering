// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x081D0C60


/* dice::ref2::world::(anonymous namespace)::ConsoleClass144::executeObjectMethod() */

ConsoleClass144 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass144::executeObjectMethod
          (ConsoleClass144 *this)

{
  uint uVar1;
  ConsoleClass144 CVar2;
  ConsoleClass144 *pCVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar1 = CID_SimpleObjectTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass144)0x1;
    iVar4 = getActiveTemplate(uVar1);
    CVar2 = (ConsoleClass144)
            SimpleSoundTemplate::getAttachToListener((SimpleSoundTemplate *)(iVar4 + 0x28));
    this[0xa2] = CVar2;
    pCVar3 = this + 0xa2;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar5 = **(undefined1 **)(this + 0x20);
      this[0xa0] = (ConsoleClass144)0x0;
      iVar4 = getActiveTemplate(CID_SimpleObjectTemplate);
      SimpleSoundTemplate::setAttachToListener((SimpleSoundTemplate *)(iVar4 + 0x28),(bool)uVar5);
    }
    pCVar3 = (ConsoleClass144 *)0x0;
  }
  return pCVar3;
}

