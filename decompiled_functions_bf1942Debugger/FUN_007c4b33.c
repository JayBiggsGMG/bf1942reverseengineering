/*
 * Program: BF1942_r.exe
 * Function: FUN_007c4b33
 * Entry: 007c4b33
 * Naming: address-based
 */


undefined4 FUN_007c4b33(void)

{
  int iVar1;
  int iVar2;
  int in_ECX;
  
  if (*(int *)(in_ECX + 0x1c) == 2) {
    iVar1 = **(int **)(in_ECX + 0x20);
    iVar2 = **(int **)(in_ECX + 0x24);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    (**(code **)(*DAT_00d23878 + 0x2c))((float)iVar1,(float)iVar2);
  }
  return 0;
}


