/*
 * Program: Battlefield 1942
 * Function: dice::meme::RuntimeClass::findClass
 * Entry: 0052e7d8
 * Naming: semantic
 */


/* dice::meme::RuntimeClass::findClass(char const*) */

int dice::meme::RuntimeClass::findClass(char *param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar1 = firstClass((RuntimeClass *)0x0); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = Memory::stringCompare(*(char **)(iVar1 + 8),param_1);
    if (iVar2 == 0) {
      return iVar1;
    }
  }
  iVar1 = firstClass((RuntimeClass *)0x0);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = Memory::stringCompare((char *)(*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc)),param_1);
    if (iVar2 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return iVar1;
}


