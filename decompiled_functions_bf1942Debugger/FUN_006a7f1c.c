/*
 * Program: BF1942_r.exe
 * Function: FUN_006a7f1c
 * Entry: 006a7f1c
 * Naming: address-based
 */


undefined4 FUN_006a7f1c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x38) == 0) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)FUN_006a72b1();
  uVar1 = *puVar2;
  FUN_006a6cf9();
  return uVar1;
}


