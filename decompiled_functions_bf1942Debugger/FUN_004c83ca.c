/*
 * Program: BF1942_r.exe
 * Function: FUN_004c83ca
 * Entry: 004c83ca
 * Naming: address-based
 */


undefined4 FUN_004c83ca(void)

{
  int *_Dst;
  int iVar1;
  undefined4 uVar2;
  undefined4 in_EDX;
  
  _Dst = malloc(4);
  if (_Dst != (int *)0x0) {
    memset(_Dst,0,4);
    iVar1 = FUN_004c77ad();
    *_Dst = iVar1;
    if (iVar1 != 0) {
      uVar2 = FUN_004c8142(7,in_EDX,0,0,0,0,_Dst);
      return uVar2;
    }
    free(_Dst);
  }
  return 0;
}


