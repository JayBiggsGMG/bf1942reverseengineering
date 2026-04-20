/*
 * Program: BF1942_r.exe
 * Function: FUN_00916bae
 * Entry: 00916bae
 * Naming: address-based
 */


undefined1 FUN_00916bae(void)

{
  char cVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(in_ECX + 8);
  while( true ) {
    if (puVar2 == *(undefined4 **)(in_ECX + 0xc)) {
      return 0;
    }
    cVar1 = (**(code **)(*(int *)*puVar2 + 0x14))();
    if (cVar1 != '\0') break;
    puVar2 = puVar2 + 1;
  }
  return 1;
}


