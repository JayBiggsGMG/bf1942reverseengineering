/*
 * Program: BF1942_r.exe
 * Function: FUN_006b0ead
 * Entry: 006b0ead
 * Naming: address-based
 */


undefined4 FUN_006b0ead(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if ((DAT_00c7474c != 0) && (-1 < *(int *)(in_ECX + 0x20))) {
    iVar1 = FUN_006af71c(*(int *)(in_ECX + 0x20));
    if (iVar1 != 0) {
      uVar2 = FUN_006b0a27();
      return uVar2;
    }
  }
  return 0xffffffff;
}


