/*
 * Program: Battlefield 1942
 * Function: std::pair<void*,void*>::pair
 * Entry: 0082267c
 * Naming: semantic
 */


/* std::pair<void*, void*>::pair(void* const&, void* const&) */

void __thiscall std::pair<void*,void*>::pair(pair<void*,void*> *this,void **param_1,void **param_2)

{
  void *pvVar1;
  
  pvVar1 = *param_2;
  *(void **)this = *param_1;
  *(void **)(this + 4) = pvVar1;
  return;
}


