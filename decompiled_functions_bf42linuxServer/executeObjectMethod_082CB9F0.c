// Original: executeObjectMethod
// Cleaned: executeObjectMethod
// Address: 0x082CB9F0


/* dice::ref2::world::(anonymous namespace)::ConsoleClass252::executeObjectMethod() */

ConsoleClass252 * __thiscall
dice::ref2::world::(anonymous_namespace)::ConsoleClass252::executeObjectMethod
          (ConsoleClass252 *this)

{
  uint uVar1;
  ConsoleClass252 *pCVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar1 = CID_HandFireArmsTemplate;
  if (*(int *)(this + 0x1c) == 0) {
    this[0xa0] = (ConsoleClass252)0x1;
    piVar3 = (int *)getActiveTemplate(uVar1);
    uVar4 = (**(code **)(*piVar3 + 0xa0))(piVar3);
    *(undefined4 *)(this + 0xa4) = uVar4;
    pCVar2 = this + 0xa4;
  }
  else {
    if (*(int *)(this + 0x1c) == 1) {
      uVar4 = **(undefined4 **)(this + 0x20);
      this[0xa0] = (ConsoleClass252)0x0;
      piVar3 = (int *)getActiveTemplate(uVar1);
      (**(code **)(*piVar3 + 0x9c))(piVar3,uVar4);
    }
    pCVar2 = (ConsoleClass252 *)0x0;
  }
  return pCVar2;
}

