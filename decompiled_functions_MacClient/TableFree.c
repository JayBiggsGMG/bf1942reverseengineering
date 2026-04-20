/*
 * Program: Battlefield 1942
 * Function: _TableFree
 * Entry: 0026cd70
 * Naming: semantic
 */


void _TableFree(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = 0; iVar1 < param_1[1]; iVar1 = iVar1 + 1) {
    _ArrayFree(*(undefined4 *)(*param_1 + iVar2));
    iVar2 = iVar2 + 4;
  }
  _free((void *)*param_1);
  _free(param_1);
  return;
}


