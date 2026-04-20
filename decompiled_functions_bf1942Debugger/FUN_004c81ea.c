/*
 * Program: BF1942_r.exe
 * Function: FUN_004c81ea
 * Entry: 004c81ea
 * Naming: address-based
 */


void FUN_004c81ea(undefined4 param_1,undefined4 param_2)

{
  void *_Dst;
  undefined4 in_EDX;
  
  _Dst = malloc(0x14);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x14);
    FUN_004c8142(0,0,0,in_EDX,param_1,param_2,_Dst);
  }
  return;
}


