/*
 * Program: Battlefield 1942
 * Function: ___write_file
 * Entry: 00794d20
 * Naming: semantic
 */


uint ___write_file(int param_1,void *param_2,size_t *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = _write(param_1,param_2,*param_3);
  uVar1 = *param_3;
  *param_3 = uVar2;
  return (uVar1 << (int)LZCOUNT(uVar1 ^ uVar2)) >> 0x1f;
}


