/*
 * Program: BF1942_r.exe
 * Function: FUN_00909f9e
 * Entry: 00909f9e
 * Naming: address-based
 */


void FUN_00909f9e(void)

{
  undefined4 *puVar1;
  undefined4 *in_ECX;
  
  puVar1 = (undefined4 *)in_ECX[2];
  *in_ECX = &PTR_FUN_00bc0078;
  if (puVar1 != (undefined4 *)0x0) {
    if (*(char *)(in_ECX + 3) == '\0') {
      puVar1[1] = in_ECX[1];
    }
    else {
      (**(code **)*puVar1)(1);
    }
  }
  *in_ECX = &PTR_LAB_00b79464;
  return;
}


