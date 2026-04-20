/*
 * Program: BF1942_r.exe
 * Function: FUN_008ad560
 * Entry: 008ad560
 * Naming: address-based
 */


void FUN_008ad560(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 5) = 1;
  *(undefined1 *)(in_ECX + 4) = 1;
  *(undefined1 *)(in_ECX + 6) = 1;
  *(undefined4 *)(in_ECX + 0x48) = 0xbf800000;
  iVar1 = FUN_007f13a4(param_1);
  *(undefined4 *)(in_ECX + 0x2c) = 0;
  *(undefined4 *)(in_ECX + 0x30) = 0;
  *(undefined4 *)(in_ECX + 0x34) = 0;
  if (iVar1 == 0) {
    *(undefined4 *)(in_ECX + 0x4c) = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)(iVar1 + 0x20) + 0x10))();
    *(undefined4 *)(in_ECX + 0x4c) = uVar2;
  }
  return;
}


