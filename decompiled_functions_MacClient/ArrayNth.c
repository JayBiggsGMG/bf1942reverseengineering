/*
 * Program: Battlefield 1942
 * Function: _ArrayNth
 * Entry: 0026d174
 * Naming: semantic
 */


longlong _ArrayNth(int param_1,int param_2)

{
  return (ulonglong)*(uint *)(param_1 + 0x14) + (longlong)*(int *)(param_1 + 8) * (longlong)param_2;
}


