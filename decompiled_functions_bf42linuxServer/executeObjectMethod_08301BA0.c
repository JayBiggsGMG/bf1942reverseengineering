// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08301BA0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass547::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass547::executeObjectMethod
          (ConsoleClass547 *this)

{
  ActiveKitPartTemplate *pAVar1;
  undefined4 uVar2;
  ConsoleClass547 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass547)0x0;
    pCVar3 = this;
    pAVar1 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
    ActiveKitPartTemplate::setActivater(pAVar1,uVar2,this,pCVar3);
  }
  return 0;
}

