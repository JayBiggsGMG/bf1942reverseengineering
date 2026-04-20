/*
 * Program: BF1942_r.exe
 * Function: FUN_00901828
 * Entry: 00901828
 * Naming: address-based
 */


undefined4 FUN_00901828(int param_1)

{
  char cVar1;
  int in_ECX;
  
  if (param_1 != 0) {
    for (; *(int *)(in_ECX + 4) != 0; in_ECX = *(int *)(in_ECX + 4)) {
      cVar1 = FUN_00901770(param_1);
      if (cVar1 != '\0') break;
    }
  }
  return *(undefined4 *)(in_ECX + 4);
}


