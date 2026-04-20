/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::wstringCreate
 * Entry: 00529334
 * Naming: semantic
 */


/* dice::meme::Memory::wstringCreate(unsigned int) */

void * dice::meme::Memory::wstringCreate(uint param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new__(param_1 << 2);
  return pvVar1;
}


