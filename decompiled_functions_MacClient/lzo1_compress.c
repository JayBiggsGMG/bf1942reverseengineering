/*
 * Program: Battlefield 1942
 * Function: _lzo1_compress
 * Entry: 0036b0d8
 * Naming: semantic
 */


undefined8 _lzo1_compress(undefined8 param_1,ulonglong param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if ((param_2 & 0xffffffff) < 0xe) {
    iVar1 = FUN_0036a90c(param_3,param_1,param_2);
    *param_4 = iVar1 - (int)param_3;
  }
  else {
    uVar2 = FUN_0036aa8c();
  }
  return uVar2;
}


