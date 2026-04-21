// Function: FUN_0047a670
// Address: 0047a670


void __fastcall FUN_0047a670(undefined4 param_1,int param_2)

{
  int *piVar1;
  void *pvVar2;
  void *in_EAX;
  void *pvVar3;
  void *_Memory;
  
  pvVar2 = *(void **)(param_2 + 0x388);
  pvVar3 = (void *)0x0;
  _Memory = pvVar2;
  if (pvVar2 != (void *)0x0) {
    while (_Memory != in_EAX) {
      piVar1 = (int *)((int)_Memory + 0x24);
      pvVar3 = _Memory;
      _Memory = (void *)*piVar1;
      if ((void *)*piVar1 == (void *)0x0) {
        return;
      }
    }
    if (pvVar2 == _Memory) {
      *(undefined4 *)(param_2 + 0x388) = *(undefined4 *)((int)_Memory + 0x24);
    }
    if (*(void **)(param_2 + 0x38c) == _Memory) {
      *(void **)(param_2 + 0x38c) = pvVar3;
    }
    if (pvVar3 != (void *)0x0) {
      *(undefined4 *)((int)pvVar3 + 0x24) = *(undefined4 *)((int)_Memory + 0x24);
    }
    free(*(void **)((int)_Memory + 0x1c));
    free(*(void **)((int)_Memory + 8));
    free(*(void **)((int)_Memory + 0xc));
    free(_Memory);
  }
  return;
}


