/*
 * Program: BF1942_r.exe
 * Function: FUN_00832bb8
 * Entry: 00832bb8
 * Naming: address-based
 */


uint FUN_00832bb8(void)

{
  char cVar1;
  uint uVar2;
  int in_ECX;
  
  uVar2 = (**(code **)(**(int **)(in_ECX + 4) + 0x10))();
  if (*(int **)(uVar2 + 0x60) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(uVar2 + 0x60) + 0xcc))();
    return (uint)(cVar1 == '\0');
  }
  return uVar2 & 0xffffff00;
}


