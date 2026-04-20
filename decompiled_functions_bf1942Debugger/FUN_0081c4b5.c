/*
 * Program: BF1942_r.exe
 * Function: FUN_0081c4b5
 * Entry: 0081c4b5
 * Naming: address-based
 */


void FUN_0081c4b5(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  int iVar3;
  
  if (*(int *)(in_ECX + 0x44) == 0) {
    uVar1 = thunk_FUN_00494ed3(*(int *)(in_ECX + 0xc) << 2);
    iVar3 = 0;
    *(undefined4 *)(in_ECX + 0x44) = uVar1;
    if (0 < *(int *)(in_ECX + 0xc)) {
      do {
        iVar2 = thunk_FUN_00494e6c(0x10);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = FUN_0088a4b4(0x1f);
        }
        *(undefined4 *)(*(int *)(in_ECX + 0x44) + iVar3 * 4) = uVar1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(in_ECX + 0xc));
    }
  }
  return;
}


