/*
 * Program: BF1942_r.exe
 * Function: FUN_006d0fd0
 * Entry: 006d0fd0
 * Naming: address-based
 */


undefined4 FUN_006d0fd0(void)

{
  char cVar1;
  int *piVar2;
  int in_ECX;
  
  piVar2 = (int *)0x0;
  if (*(undefined4 **)(in_ECX + 0x2c) != (undefined4 *)0x0) {
    piVar2 = (int *)**(undefined4 **)(in_ECX + 0x2c);
  }
  if (piVar2 != *(int **)(in_ECX + 0x2c)) {
    do {
      cVar1 = FUN_00601d45();
      if (cVar1 != '\0') {
        FUN_006d0f2b(&stack0x00000004,piVar2);
        return 1;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(in_ECX + 0x2c));
  }
  return 0;
}


