/*
 * Program: Battlefield 1942
 * Function: dice::ref2::fx::ShadowManager::findObjectShadow
 * Entry: 0035eab0
 * Naming: semantic
 */


/* dice::ref2::fx::ShadowManager::findObjectShadow(unsigned int) */

int __thiscall dice::ref2::fx::ShadowManager::findObjectShadow(ShadowManager *this,uint param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)this;
  iVar1 = iVar2 + *(int *)(this + 4) * 0x44;
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    if (param_1 == *(uint *)(iVar2 + 0x10)) break;
    iVar2 = iVar2 + 0x44;
  }
  return iVar2;
}


