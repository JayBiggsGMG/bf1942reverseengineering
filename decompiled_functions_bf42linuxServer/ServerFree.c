// Original: ServerFree
// Cleaned: ServerFree
// Address: 0x081167A0


void ServerFree(undefined4 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  TableFree(*(undefined4 *)((int)__ptr + 0xc));
  free(__ptr);
  return;
}

