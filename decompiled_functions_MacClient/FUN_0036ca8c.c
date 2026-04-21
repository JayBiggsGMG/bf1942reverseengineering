/*
 * Program: Battlefield 1942
 * Function: FUN_0036ca8c
 * Entry: 0036ca8c
 * Naming: address-based
 */


longlong FUN_0036ca8c(undefined8 param_1,ulonglong param_2,longlong param_3,undefined4 *param_4,
                     undefined8 param_5,code *param_6)

{
  longlong lVar1;
  
  if (param_2 == 0) {
    *param_4 = 0;
    lVar1 = 0;
  }
  else if ((param_2 & 0xffffffff) < 0xb) {
    lVar1 = __lzo1b_store_run(param_3,param_1,param_2);
    *param_4 = (int)(lVar1 - param_3);
    lVar1 = -(ulonglong)((ulonglong)(lVar1 - param_3) <= param_2);
  }
  else {
    lVar1 = (*param_6)();
  }
  return lVar1;
}


