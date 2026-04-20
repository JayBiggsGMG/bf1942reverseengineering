/*
 * Program: Battlefield 1942
 * Function: dice::meme::CachedIStream::readBuffer
 * Entry: 00527b48
 * Naming: semantic
 */


/* dice::meme::CachedIStream::readBuffer(void*, int) */

void dice::meme::CachedIStream::readBuffer(void *param_1,int param_2)

{
  *(void **)(*(int *)((int)param_1 + 8) + 4) = param_1;
  (**(code **)(**(int **)((int)param_1 + 8) + 0x98))(*(int **)((int)param_1 + 8),param_2);
  return;
}


