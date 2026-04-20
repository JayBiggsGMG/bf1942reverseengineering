/*
 * Program: BF1942_r.exe
 * Function: FUN_005b922d
 * Entry: 005b922d
 * Naming: address-based
 */


void FUN_005b922d(void)

{
  int iVar1;
  int in_ECX;
  
  iVar1 = *(int *)(in_ECX + 0x4c);
  if (*(char *)(iVar1 + 0x2b4) != '\0') {
    (**(code **)(*DAT_00c285d4 + 0x9c))();
  }
  *(undefined1 *)(in_ECX + 0x125) = 1;
  FUN_00500db4();
  if (*(int *)(iVar1 + 0x214) == 3) {
    (**(code **)(*DAT_00c06104 + 0x8c))();
  }
  return;
}


