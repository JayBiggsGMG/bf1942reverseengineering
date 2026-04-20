/*
 * Program: BF1942_r.exe
 * Function: FUN_005c5827
 * Entry: 005c5827
 * Naming: address-based
 */


void FUN_005c5827(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)*puVar1;
  }
  if (puVar2 != puVar1) {
    do {
      if ((undefined4 *)puVar2[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)puVar2[2])(1);
      }
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != *(undefined4 **)(in_ECX + 4));
  }
  FUN_005c5723(0,0);
  return;
}


