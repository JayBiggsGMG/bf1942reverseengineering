/*
 * Program: Battlefield 1942
 * Function: _SBServerFree
 * Entry: 0026fbd8
 * Naming: semantic
 */


void _SBServerFree(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  if (*(int *)((int)pvVar1 + 0x18) != 0) {
    _TableFree();
  }
  *(undefined4 *)((int)pvVar1 + 0x18) = 0;
  _free(pvVar1);
  return;
}


