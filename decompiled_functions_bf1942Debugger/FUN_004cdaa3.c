/*
 * Program: BF1942_r.exe
 * Function: FUN_004cdaa3
 * Entry: 004cdaa3
 * Naming: address-based
 */


undefined4 *
FUN_004cdaa3(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *_Dst;
  char *in_ECX;
  char *in_EDX;
  
  puVar1 = malloc(0x5b8);
  *puVar1 = 0;
  uVar2 = FUN_004d0b85(&LAB_004c1a3f);
  puVar1[1] = uVar2;
  uVar2 = FUN_004c7519(4,&LAB_004c1d7c,&LAB_004c1d9c,&LAB_004c1dbe);
  puVar1[0x1b] = param_2;
  puVar1[0x25] = uVar2;
  _Dst = malloc(param_2 * 0x1c);
  puVar1[2] = _Dst;
  memset(_Dst,0,param_2 * 0x1c);
  strcpy((char *)(puVar1 + 3),in_ECX);
  strcpy((char *)(puVar1 + 0xb),param_1);
  strcpy((char *)(puVar1 + 0x13),in_EDX);
  puVar1[0x26] = 0;
  puVar1[0x1e] = param_3;
  puVar1[0x1f] = param_5;
  puVar1[0x20] = &DAT_00af4230;
  FUN_004c778c();
  return puVar1;
}


