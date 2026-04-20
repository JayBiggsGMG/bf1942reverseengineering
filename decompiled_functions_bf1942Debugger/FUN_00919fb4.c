/*
 * Program: BF1942_r.exe
 * Function: FUN_00919fb4
 * Entry: 00919fb4
 * Naming: address-based
 */


undefined4 FUN_00919fb4(int param_1)

{
  undefined4 uVar1;
  int in_ECX;
  int local_8;
  
  if ((param_1 == *(int *)(in_ECX + 0x40)) && (*(char *)(in_ECX + 8) != '\0')) {
    uVar1 = *(undefined4 *)(in_ECX + 4);
  }
  else {
    local_8 = in_ECX;
    FUN_006c8a9e(&local_8,&param_1);
    if (local_8 == *(int *)(in_ECX + 0x5c)) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)(in_ECX + 0x30) + *(int *)(local_8 + 0x10) * 4);
    }
  }
  return uVar1;
}


