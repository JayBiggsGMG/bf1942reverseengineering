// Original: ArraySort
// Cleaned: ArraySort
// Address: 0x08112C10


void ArraySort(size_t *param_1,__compar_fn_t param_2)

{
  qsort((void *)param_1[5],*param_1,param_1[2],param_2);
  return;
}

