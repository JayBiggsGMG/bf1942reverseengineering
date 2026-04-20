/*
 * Program: BF1942_r.exe
 * Function: FUN_006ccf52
 * Entry: 006ccf52
 * Naming: address-based
 */


int FUN_006ccf52(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_1c [16];
  undefined1 local_c [8];
  
  FUN_006cb4d1(0);
  uVar2 = FUN_006ccc56(param_1,local_1c);
  piVar3 = (int *)FUN_006ccea1(local_c,uVar2);
  iVar1 = *piVar3;
  FUN_006cc7d5();
  FUN_006cc7d5();
  return iVar1 + 0x10;
}


