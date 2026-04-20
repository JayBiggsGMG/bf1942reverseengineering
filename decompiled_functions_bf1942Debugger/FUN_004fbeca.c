/*
 * Program: BF1942_r.exe
 * Function: FUN_004fbeca
 * Entry: 004fbeca
 * Naming: address-based
 */


undefined4 FUN_004fbeca(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int in_ECX;
  int iVar2;
  
  FUN_004fbe47(0);
  iVar2 = param_3;
  if (0 < param_3) {
    do {
      piVar1 = (int *)FUN_004fb9ba(&param_2);
      FUN_004fbe84((*(int *)(in_ECX + 0x10) % *(int *)(in_ECX + 0x14)) * 0xf0 + *piVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 1;
}


