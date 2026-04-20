/*
 * Program: BF1942_r.exe
 * Function: FUN_008e4373
 * Entry: 008e4373
 * Naming: address-based
 */


void FUN_008e4373(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x4c) != param_1) {
    iVar1 = *(int *)(in_ECX + 0x48);
    *(int *)(in_ECX + 0x4c) = param_1;
    if (iVar1 != 0) {
      FUN_0072d6c6();
      thunk_FUN_00494f3a(iVar1);
      *(undefined4 *)(in_ECX + 0x48) = 0;
    }
    iVar1 = thunk_FUN_00494e6c(0x58);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_0072d433(0x1fa4,param_1);
    }
    *(undefined4 *)(in_ECX + 0x48) = uVar2;
  }
  return;
}


