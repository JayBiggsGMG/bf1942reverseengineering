/*
 * Program: BF1942_r.exe
 * Function: FUN_0081c3e7
 * Entry: 0081c3e7
 * Naming: address-based
 */


void FUN_0081c3e7(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x38) == 0) {
    uVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0xc) << 2);
    iVar3 = 0;
    *(undefined4 *)(in_ECX + 0x38) = uVar1;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        uVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0x10) << 2);
        *(undefined4 *)(*(int *)(in_ECX + 0x38) + iVar3 * 4) = uVar1;
        iVar2 = 0;
        if (0 < *(int *)(in_ECX + 0x10)) {
          do {
            *(undefined4 *)(*(int *)(*(int *)(in_ECX + 0x38) + iVar3 * 4) + iVar2 * 4) = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < *(int *)(in_ECX + 0x10));
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xc));
    }
    uVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0xc) << 2);
    *(undefined4 *)(in_ECX + 0x3c) = uVar1;
    iVar3 = 0;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        *(undefined4 *)(*(int *)(in_ECX + 0x3c) + iVar3 * 4) = 0xffffffff;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xc));
    }
  }
  return;
}


