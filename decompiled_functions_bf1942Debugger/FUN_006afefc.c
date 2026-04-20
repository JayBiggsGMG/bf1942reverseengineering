/*
 * Program: BF1942_r.exe
 * Function: FUN_006afefc
 * Entry: 006afefc
 * Naming: address-based
 */


void FUN_006afefc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_ECX;
  
  if ((DAT_00c7474c != 0) && (-1 < *(int *)(in_ECX + 0x20))) {
    iVar1 = FUN_006af71c(*(int *)(in_ECX + 0x20));
    if (iVar1 != 0) {
      FUN_006af743(param_1,param_2);
    }
  }
  return;
}


