/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::findFreeShadow
 * Entry: 0035ea48
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::findFreeShadow() */

int __thiscall dice::ref2::fx::ShadowManager::findFreeShadow(ShadowManager *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)this;
  iVar3 = 0;
  iVar1 = iVar2 + *(int *)(this + 4) * 0x44;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 0x44) {
    if ((*(char *)(iVar2 + 0x28) == '\0') &&
       ((iVar4 == 0 || (iVar3 < *(int *)(this + 0x2c) - *(int *)(iVar2 + 0x14))))) {
      iVar3 = *(int *)(this + 0x2c) - *(int *)(iVar2 + 0x14);
      iVar4 = iVar2;
    }
  }
  return iVar4;
}


