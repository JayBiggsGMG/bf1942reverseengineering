/*
 * Program: BF1942_r.exe
 * Function: FUN_0090a958
 * Entry: 0090a958
 * Naming: address-based
 */


bool FUN_0090a958(int *param_1)

{
  char cVar1;
  int in_ECX;
  
  if (*(int **)(in_ECX + 4) != (int *)0x0) {
    *(undefined1 *)(in_ECX + 0xc) = 0;
    cVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x3c))(param_1);
    if (cVar1 != '\0') {
      *(undefined1 *)(in_ECX + 0xc) = 0;
      cVar1 = (**(code **)(*(int *)param_1[0xc] + 0x58))(param_1);
      if (cVar1 != '\0') {
        *(undefined1 *)(in_ECX + 0xc) = 1;
        cVar1 = (**(code **)(*param_1 + 0x3c))(param_1);
        return cVar1 != '\0';
      }
    }
  }
  return false;
}


