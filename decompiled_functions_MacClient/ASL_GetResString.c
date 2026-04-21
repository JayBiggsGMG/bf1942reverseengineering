/*
 * Program: Battlefield 1942
 * Function: ASL::GetResString
 * Entry: 0002ef00
 * Naming: semantic
 */


/* ASL::GetResString(__CFString const*) */

undefined8 ASL::GetResString(__CFString *param_1)

{
  undefined8 uVar1;
  int iVar3;
  undefined8 uVar2;
  undefined4 *puVar4;
  
  puVar4 = mStringChain;
  while( true ) {
    if (mStringChain + DAT_0097f6bc <= puVar4) {
      uVar2 = ___CFStringMakeConstantString("");
      return uVar2;
    }
    uVar2 = ___CFStringMakeConstantString("@@%%**%%@@");
    uVar2 = _CFBundleCopyLocalizedString(mBundle,param_1,uVar2,*puVar4);
    uVar1 = ___CFStringMakeConstantString("@@%%**%%@@");
    iVar3 = _CFStringCompare(uVar2,uVar1,0);
    if (iVar3 != 0) break;
    _CFRelease(uVar2);
    puVar4 = puVar4 + 1;
  }
  return uVar2;
}


