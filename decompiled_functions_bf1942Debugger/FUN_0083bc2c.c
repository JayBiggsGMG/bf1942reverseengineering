/*
 * Program: BF1942_r.exe
 * Function: FUN_0083bc2c
 * Entry: 0083bc2c
 * Naming: address-based
 */


bool FUN_0083bc2c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int in_ECX;
  bool bVar3;
  undefined1 local_8 [4];
  
  piVar2 = (int *)FUN_0083a45d(local_8,&param_1);
  iVar1 = *piVar2;
  bVar3 = iVar1 != *(int *)(in_ECX + 0x174);
  if (bVar3) {
    *param_2 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x20);
  }
  else {
    *param_2 = 0xc47a0000;
  }
  return bVar3;
}


