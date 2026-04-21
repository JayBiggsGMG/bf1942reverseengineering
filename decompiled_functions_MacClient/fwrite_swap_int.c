/*
 * Program: Battlefield 1942
 * Function: _fwrite_swap_int
 * Entry: 0000b5b8
 * Naming: semantic
 */


size_t _fwrite_swap_int(uint *param_1,size_t param_2,size_t param_3,FILE *param_4)

{
  uint uVar1;
  size_t sVar2;
  uint local_10 [4];
  
  uVar1 = *param_1;
  local_10[0] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                uVar1 >> 0x18;
  sVar2 = _fwrite(local_10,param_2,param_3,param_4);
  return sVar2;
}


