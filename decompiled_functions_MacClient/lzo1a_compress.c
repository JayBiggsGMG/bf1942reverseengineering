/*
 * Program: Battlefield 1942
 * Function: _lzo1a_compress
 * Entry: 0036c984
 * Naming: semantic
 */


undefined8 _lzo1a_compress(undefined8 param_1,ulonglong param_2,undefined8 param_3,int *param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (param_2 == 0) {
    *param_4 = 0;
  }
  else if ((param_2 & 0xffffffff) < 0xe) {
    iVar1 = FUN_0036c018(param_3,param_1,param_2);
    *param_4 = iVar1 - (int)param_3;
  }
  else {
    uVar2 = FUN_0036c1e4();
  }
  return uVar2;
}


