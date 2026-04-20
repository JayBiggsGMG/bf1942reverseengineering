/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccb8c
 * Entry: 004ccb8c
 * Naming: address-based
 */


void FUN_004ccb8c(void *param_1)

{
  int iVar1;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xd0) = 1;
    memcpy((void *)(iVar1 + 0xb4),param_1,0x1c);
  }
  return;
}


