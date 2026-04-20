/*
 * Program: BF1942_r.exe
 * Function: FUN_005bce06
 * Entry: 005bce06
 * Naming: address-based
 */


void FUN_005bce06(undefined4 param_1)

{
  int iVar1;
  int in_ECX;
  
  if (*(char *)(*(int *)(in_ECX + 0x180) + 0x304) != '\x01') {
    iVar1 = (**(code **)(*DAT_00c06104 + 0x74))();
    if ((iVar1 == 1) && (*(int *)(in_ECX + 400) != -1)) {
      FUN_007b9510(*(int *)(in_ECX + 400),param_1,*(undefined4 *)(in_ECX + 0x19c));
    }
    *(undefined4 *)(in_ECX + 400) = param_1;
    FUN_005bcd79();
  }
  return;
}


