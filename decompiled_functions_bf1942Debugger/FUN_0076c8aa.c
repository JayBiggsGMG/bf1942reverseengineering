/*
 * Program: BF1942_r.exe
 * Function: FUN_0076c8aa
 * Entry: 0076c8aa
 * Naming: address-based
 */


int FUN_0076c8aa(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 local_18 [4];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_14 = FUN_0076aff6();
  local_10 = 0;
  uVar2 = FUN_0076bfad(param_1,local_18);
  piVar3 = (int *)FUN_0076c541(local_c,uVar2);
  iVar1 = *piVar3;
  FUN_0076b976();
  FUN_0076b976();
  return iVar1 + 0x10;
}


