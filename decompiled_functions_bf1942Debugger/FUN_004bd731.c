/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd731
 * Entry: 004bd731
 * Naming: address-based
 */


void FUN_004bd731(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(in_ECX + 0x44) == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)**(undefined4 **)(in_ECX + 0x44);
  }
  puVar1 = *(undefined4 **)(in_ECX + 0x44);
  for (; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    FUN_004c19c0();
  }
  return;
}


