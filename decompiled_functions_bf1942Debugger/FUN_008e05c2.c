/*
 * Program: BF1942_r.exe
 * Function: FUN_008e05c2
 * Entry: 008e05c2
 * Naming: address-based
 */


void FUN_008e05c2(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  
  thunk_FUN_00494ed3(*(int *)(in_ECX + 0x58) << 2);
  uVar1 = FUN_008df2f9();
  *(undefined4 *)(in_ECX + 0x24) = uVar1;
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x24) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x58));
  }
  thunk_FUN_00494ed3(*(int *)(in_ECX + 0x58) << 2);
  uVar1 = FUN_008df2f9();
  *(undefined4 *)(in_ECX + 0x2c) = uVar1;
  iVar2 = 0;
  if (0 < *(int *)(in_ECX + 0x58)) {
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x2c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(in_ECX + 0x58));
  }
  FUN_008e054a();
  return;
}


