/*
 * Program: BF1942_r.exe
 * Function: FUN_004ccb5a
 * Entry: 004ccb5a
 * Naming: address-based
 */


undefined4 FUN_004ccb5a(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 in_EDX;
  
  iVar1 = FUN_004cc7b5(in_ECX,in_EDX);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0xd0) == 0)) {
    uVar2 = 0;
  }
  else {
    memcpy(param_1,(void *)(iVar1 + 0xb4),0x1c);
    uVar2 = 1;
  }
  return uVar2;
}


