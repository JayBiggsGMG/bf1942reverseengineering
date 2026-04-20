/*
 * Program: Battlefield 1942
 * Function: _ArraySort
 * Entry: 0026d370
 * Naming: semantic
 */


void _ArraySort(size_t *param_1,int *param_2)

{
  _qsort((void *)param_1[5],*param_1,param_1[2],param_2);
  return;
}


