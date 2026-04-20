/*
 * Program: BF1942_r.exe
 * Function: FUN_004c841d
 * Entry: 004c841d
 * Naming: address-based
 */


void FUN_004c841d(undefined4 param_1,undefined4 param_2)

{
  void *_Dst;
  undefined4 in_EDX;
  
  _Dst = malloc(8);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,8);
    FUN_004c8142(8,in_EDX,0,param_1,0,param_2,_Dst);
  }
  return;
}


