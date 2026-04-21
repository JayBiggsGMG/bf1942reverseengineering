/*
 * Program: Battlefield 1942
 * Function: dice::meme::Memory::memoryMove
 * Entry: 00529168
 * Naming: semantic
 */


/* dice::meme::Memory::memoryMove(void*, void*, unsigned int) */

void * dice::meme::Memory::memoryMove(void *param_1,void *param_2,uint param_3)

{
  void *pvVar1;
  
  pvVar1 = _memmove(param_1,param_2,param_3);
  return pvVar1;
}


