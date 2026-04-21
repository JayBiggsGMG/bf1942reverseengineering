/*
 * Program: Battlefield 1942
 * Function: _ArrayFree
 * Entry: 0026d108
 * Naming: semantic
 */


void _ArrayFree(int *param_1)

{
  longlong lVar1;
  
  for (lVar1 = 0; (int)lVar1 < *param_1; lVar1 = lVar1 + 1) {
    FUN_0026cfa8(param_1,lVar1);
  }
  _free((void *)param_1[5]);
  _free(param_1);
  return;
}


