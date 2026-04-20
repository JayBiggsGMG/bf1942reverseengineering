/*
 * Program: BF1942_r.exe
 * Function: FUN_006e72cf
 * Entry: 006e72cf
 * Naming: address-based
 */


bool FUN_006e72cf(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int in_ECX;
  
  cVar1 = FUN_006ba3df(*(undefined4 *)(in_ECX + 0x10),&param_2);
  if (cVar1 != '\0') {
    *(undefined4 *)(in_ECX + 0x18) = param_2;
  }
  return cVar1 != '\0';
}


