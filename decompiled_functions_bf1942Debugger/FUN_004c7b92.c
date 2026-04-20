/*
 * Program: BF1942_r.exe
 * Function: FUN_004c7b92
 * Entry: 004c7b92
 * Naming: address-based
 */


void FUN_004c7b92(void *param_1)

{
  int in_EAX;
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)0x0;
  _Memory = *(void **)(in_EAX + 0x388);
  while( true ) {
    if (_Memory == (void *)0x0) {
      return;
    }
    if (_Memory == param_1) break;
    pvVar1 = _Memory;
    _Memory = *(void **)((int)_Memory + 0x24);
  }
  if (*(void **)(in_EAX + 0x388) == _Memory) {
    *(undefined4 *)(in_EAX + 0x388) = *(undefined4 *)((int)_Memory + 0x24);
  }
  if (*(void **)(in_EAX + 0x38c) == _Memory) {
    *(void **)(in_EAX + 0x38c) = pvVar1;
  }
  if (pvVar1 != (void *)0x0) {
    *(undefined4 *)((int)pvVar1 + 0x24) = *(undefined4 *)((int)_Memory + 0x24);
  }
  free(*(void **)((int)_Memory + 0x1c));
  free(*(void **)((int)_Memory + 8));
  free(*(void **)((int)_Memory + 0xc));
  free(_Memory);
  return;
}


