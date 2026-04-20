/*
 * Program: BF1942_r.exe
 * Function: FUN_004c822d
 * Entry: 004c822d
 * Naming: address-based
 */


int FUN_004c822d(undefined4 param_1,undefined4 param_2,undefined4 *param_3,char *param_4)

{
  undefined4 *_Dst;
  int iVar1;
  undefined4 in_EDX;
  undefined4 *puVar2;
  
  _Dst = malloc(0x134);
  iVar1 = 0;
  if (_Dst != (undefined4 *)0x0) {
    memset(_Dst,0,0x134);
    puVar2 = _Dst;
    for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *param_3;
      param_3 = param_3 + 1;
      puVar2 = puVar2 + 1;
    }
    strcpy((char *)(_Dst + 0xd),param_4);
    iVar1 = FUN_004c8142(1,in_EDX,0,param_1,0,param_2,_Dst);
    if (iVar1 == 0) {
      free(_Dst);
    }
  }
  return iVar1;
}


