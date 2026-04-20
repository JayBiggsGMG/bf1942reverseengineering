/*
 * Program: Battlefield 1942
 * Function: _SBQueryEngineAddQueryKey
 * Entry: 0026fa80
 * Naming: semantic
 */


void _SBQueryEngineAddQueryKey(int param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (0x13 < iVar1) {
    return;
  }
  *(undefined1 *)(param_1 + iVar1 + 0x28) = param_2;
  *(int *)(param_1 + 0x3c) = iVar1 + 1;
  return;
}


