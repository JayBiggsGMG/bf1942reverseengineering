/*
 * Program: Battlefield 1942
 * Function: _lzo1b_do_compress
 * Entry: 00376e60
 * Naming: semantic
 */


/* _lzo1b_do_compress(unsigned char const*, unsigned int, unsigned char*, unsigned int*, void*, int
   (*)(unsigned char const*, unsigned int, unsigned char*, unsigned int*, void*)) */

void _lzo1b_do_compress(uchar *param_1,uint param_2,uchar *param_3,uint *param_4,void *param_5,
                       _func_int_uchar_ptr_uint_uchar_ptr_uint_ptr_void_ptr *param_6)

{
  uchar *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  
  uVar5 = (ulonglong)(int)param_2;
  if (uVar5 == 0) {
    *param_4 = 0;
    iVar4 = 0;
  }
  else if (param_2 < 0xb) {
    lVar3 = __lzo1b_store_run((longlong)(int)param_3,param_1,uVar5);
    uVar2 = lVar3 - (int)param_3;
    *param_4 = (uint)uVar2;
    iVar4 = -(uint)(uVar2 <= uVar5);
  }
  else {
    iVar4 = (*param_6)(param_1,param_2,param_3,param_4,param_5);
  }
  if (iVar4 == 0) {
    puVar1 = param_3 + *param_4;
    *puVar1 = '!';
    puVar1[1] = '\0';
    puVar1[2] = '\0';
    *param_4 = *param_4 + 3;
  }
  return;
}


