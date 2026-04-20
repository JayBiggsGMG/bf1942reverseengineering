/*
 * Program: BF1942_r.exe
 * Function: FUN_004c522b
 * Entry: 004c522b
 * Naming: address-based
 */


undefined4 FUN_004c522b(int param_1,undefined4 param_2)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 in_ECX;
  int in_EDX;
  
  if ((in_EDX != 0) && (_Dst = malloc(0xc), _Dst != (undefined4 *)0x0)) {
    memset(_Dst,0,0xc);
    *_Dst = in_ECX;
    _Dst[1] = in_EDX;
    _Dst[2] = param_2;
    sprintf(&DAT_00c229b8,"http://www.fileplanet.com/dlfileraw.asp?file=%d");
    iVar1 = FUN_004cd98d(&LAB_004c50d2,_Dst);
    if ((iVar1 != -1) || (param_1 != 0)) {
      return 1;
    }
  }
  return 0;
}


