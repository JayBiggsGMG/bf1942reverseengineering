/*
 * Program: BF1942_r.exe
 * Function: FUN_004c8710
 * Entry: 004c8710
 * Naming: address-based
 */


undefined4 FUN_004c8710(void)

{
  int iVar1;
  void *_Dst;
  undefined4 uVar2;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cca78();
  if (((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) && (_Dst = malloc(0x10), _Dst != (void *)0x0))
  {
    memset(_Dst,0,0x10);
    uVar2 = FUN_004c8142(0xf,in_EDX,0,*(undefined4 *)(iVar1 + 0x24),0,*(undefined4 *)(iVar1 + 0x2c),
                         _Dst);
    return uVar2;
  }
  return 0;
}


