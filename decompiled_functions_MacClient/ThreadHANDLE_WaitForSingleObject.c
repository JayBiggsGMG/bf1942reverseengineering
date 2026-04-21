/*
 * Program: Battlefield 1942
 * Function: ThreadHANDLE::WaitForSingleObject
 * Entry: 00028ce0
 * Naming: semantic
 */


/* ThreadHANDLE::WaitForSingleObject(unsigned long) */

undefined8 __thiscall ThreadHANDLE::WaitForSingleObject(ThreadHANDLE *this,ulong param_1)

{
  ulong uVar1;
  int iVar3;
  undefined8 uVar2;
  int iVar4;
  uint uVar5;
  
  uVar1 = *(ulong *)(this + 8);
  if (param_1 == 0xffffffff) {
    do {
      MacYield();
      MacYieldToOS();
      iVar3 = _FindThreadByMacID(uVar1);
    } while (iVar3 != 0);
    _FindThreadByMacID(uVar1);
    uVar2 = 0;
  }
  else {
    iVar3 = _GetTickCount();
    while ((iVar4 = _FindThreadByMacID(uVar1), iVar4 != 0 &&
           (uVar5 = _GetTickCount(), uVar5 < param_1 + iVar3))) {
      MacYield();
      MacYieldToOS();
    }
    iVar3 = _FindThreadByMacID(uVar1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x102;
    }
  }
  return uVar2;
}


