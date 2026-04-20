/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491104
 * Entry: 00402f27
 * Naming: address-based
 */


char thunk_FUN_00491104(void)

{
  int iVar1;
  char cVar2;
  int in_ECX;
  undefined1 uVar3;
  
  if ((DAT_00c6aea0 != (int *)0x0) && (*(char *)(in_ECX + 4) != '\0')) {
    iVar1 = *(int *)(*(int *)(DAT_00d07898 + 0x10) + 0x28);
    uVar3 = iVar1 == 1;
    if (iVar1 == 2) {
      uVar3 = 2;
    }
    cVar2 = (**(code **)(*DAT_00c6aea0 + 8))(uVar3);
    if (cVar2 != '\0') {
      FUN_009103d0();
      FUN_0090fbd9();
    }
    return cVar2;
  }
  return '\0';
}


