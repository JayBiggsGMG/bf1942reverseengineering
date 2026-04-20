/*
 * Program: Battlefield 1942
 * Function: FUN_007a6abc
 * Entry: 007a6abc
 * Naming: address-based
 */


void FUN_007a6abc(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _CFGetTypeID();
  iVar2 = _CFDictionaryGetTypeID();
  if (iVar1 == iVar2) {
    FUN_007a6644(param_1,param_2);
    return;
  }
  return;
}


