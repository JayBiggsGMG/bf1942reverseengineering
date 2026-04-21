/*
 * Program: Battlefield 1942
 * Function: _fwrite_swap_uint_array
 * Entry: 0000b5ec
 * Naming: semantic
 */


longlong _fwrite_swap_uint_array(uint *param_1,int param_2,int param_3,FILE *param_4)

{
  uint uVar1;
  size_t sVar2;
  int iVar4;
  ulonglong uVar3;
  longlong lVar5;
  uint local_30 [12];
  
  lVar5 = 0;
  uVar3 = (ulonglong)((longlong)param_3 * (longlong)param_2 << 0x20) >> 0x22;
  while (iVar4 = (int)uVar3, uVar3 = uVar3 - 1, iVar4 != 0) {
    uVar1 = *param_1;
    local_30[0] = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
                  uVar1 >> 0x18;
    sVar2 = _fwrite(local_30,4,1,param_4);
    lVar5 = lVar5 + (int)sVar2;
    param_1 = param_1 + 1;
  }
  return lVar5;
}


