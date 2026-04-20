/*
 * Program: BF1942_r.exe
 * Function: FUN_008c37cf
 * Entry: 008c37cf
 * Naming: address-based
 */


void FUN_008c37cf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  char cVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  cVar1 = FUN_008c62a5(&param_1,param_3,&local_10,&local_c,&local_8);
  if (cVar1 != '\0') {
    FUN_008c31e5(local_10,local_c,param_3,param_5,param_4,local_8);
  }
  return;
}


