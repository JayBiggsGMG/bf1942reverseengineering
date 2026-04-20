/*
 * Program: BF1942_r.exe
 * Function: FUN_005c00f6
 * Entry: 005c00f6
 * Naming: address-based
 */


int * FUN_005c00f6(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint in_ECX;
  
  if ((*(int *)(in_ECX - 0xd0) != 0) &&
     ((((iVar2 = (**(code **)(*(int *)(*(int *)(in_ECX - 0xd0) + 0x200) + 0x80))(), iVar2 == 0 ||
        (iVar2 == 1)) || (iVar2 == 0x11)) || (iVar2 == 0x12)))) {
    FUN_0057b6bd();
    piVar3 = (int *)thunk_FUN_004202ba();
    if (((piVar3 != (int *)0x0) && (piVar3 != (int *)(-(uint)(in_ECX != 0x11c) & in_ECX))) &&
       (cVar1 = (**(code **)(*piVar3 + 0x14))(), cVar1 == '\0')) {
      return piVar3;
    }
  }
  return (int *)(-(uint)(in_ECX != 0x11c) & in_ECX);
}


