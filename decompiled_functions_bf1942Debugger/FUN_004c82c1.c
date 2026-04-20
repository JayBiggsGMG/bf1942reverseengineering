/*
 * Program: BF1942_r.exe
 * Function: FUN_004c82c1
 * Entry: 004c82c1
 * Naming: address-based
 */


void FUN_004c82c1(undefined4 param_1,undefined4 param_2)

{
  void *_Dst;
  undefined4 in_EDX;
  
  _Dst = malloc(0x10);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x10);
    FUN_004c8142(3,in_EDX,0,param_1,0,param_2,_Dst);
  }
  return;
}


