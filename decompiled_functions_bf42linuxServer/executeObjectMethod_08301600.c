// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x08301600


/* dice::ref2::world::(anonymous namespace)::ConsoleClass545::executeObjectMethod() */

undefined4 __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass545::executeObjectMethod
          (ConsoleClass545 *this)

{
  ActiveKitPartTemplate *pAVar1;
  undefined4 uVar2;
  ConsoleClass545 *pCVar3;
  
  if (*(int *)(this + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(this + 0x20);
    this[0xa0] = (ConsoleClass545)0x0;
    pCVar3 = this;
    pAVar1 = (ActiveKitPartTemplate *)getActiveTemplate(CID_ActiveKitPartTemplate);
    ActiveKitPartTemplate::addToNegativeMask(pAVar1,uVar2,this,pCVar3);
  }
  return 0;
}

