/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::memoryCopy
 * Entry: 00529148
 * Naming: semantic
 */


/* dice::meme::Memory::memoryCopy(void*, void const*, unsigned int) */

void * dice::meme::Memory::memoryCopy(void *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  
  pvVar1 = _memcpy(param_1,param_2,param_3);
  return pvVar1;
}


