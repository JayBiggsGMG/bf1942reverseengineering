/*
 * Program: BF1942_r.exe
 * Function: FUN_005ab597
 * Entry: 005ab597
 * Naming: address-based
 */


undefined4 FUN_005ab597(void)

{
  int *piVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    piVar1 = (int *)FUN_005a8f28(uVar2);
    (**(code **)(*piVar1 + 0x28))(uVar2);
  }
  return 0;
}


