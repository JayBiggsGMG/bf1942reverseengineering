/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8304
 * Entry: 004c8304
 * Naming: address-based
 */


int FUN_004c8304(undefined4 param_1,undefined4 param_2)

{
  void *_Dst;
  int iVar1;
  undefined4 in_EDX;
  
  _Dst = malloc(0x14);
  iVar1 = 0;
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,0x14);
    iVar1 = FUN_004c8142(4,in_EDX,0,param_1,0,param_2,_Dst);
    if (iVar1 == 0) {
      free(_Dst);
    }
  }
  return iVar1;
}


