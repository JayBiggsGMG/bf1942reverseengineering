/*
 * Program: Battlefield 1942
 * Function: _fwrite_swap_ushort
 * Entry: 0000b668
 * Naming: semantic
 */


size_t _fwrite_swap_ushort(undefined2 *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  size_t sVar1;
  undefined2 local_10;
  
  local_10._1_1_ = (undefined1)*param_1;
  local_10._0_1_ = (undefined1)((ushort)*param_1 >> 8);
  local_10 = CONCAT11((undefined1)local_10,local_10._0_1_);
  sVar1 = _fwrite(&local_10,param_2,param_3,param_4);
  return sVar1;
}


