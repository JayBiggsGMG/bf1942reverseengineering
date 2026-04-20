/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::wstringDuplicate
 * Entry: 005293c4
 * Naming: semantic
 */


/* dice::meme::Memory::wstringDuplicate(wchar_t const*) */

void * dice::meme::Memory::wstringDuplicate(wchar_t *param_1)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  
  iVar2 = wstringLength(param_1);
  if (iVar2 == 0) {
    pvVar3 = (void *)0x0;
  }
  else {
    uVar1 = (iVar2 + 1) * 4;
    pvVar3 = operator_new__(uVar1);
    memoryCopy(pvVar3,param_1,uVar1);
  }
  return pvVar3;
}


