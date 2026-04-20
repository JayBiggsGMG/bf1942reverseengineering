/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004abee4
 * Entry: 00406e60
 * Naming: address-based
 */


void thunk_FUN_004abee4(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined1 auStack_4 [4];
  
  puVar1 = (undefined4 *)0x0;
  if (*(undefined4 **)(in_ECX + 0x134) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(in_ECX + 0x134);
  }
  if (puVar1 != *(undefined4 **)(in_ECX + 0x134)) {
    do {
      puVar1[3] = (float)puVar1[3] - 1.0;
      if ((float)puVar1[3] < 0.0 == ((float)puVar1[3] == 0.0)) {
        puVar1 = (undefined4 *)*puVar1;
      }
      else {
        puVar1 = (undefined4 *)thunk_FUN_004ab872(auStack_4,puVar1);
        puVar1 = (undefined4 *)*puVar1;
      }
    } while (puVar1 != *(undefined4 **)(in_ECX + 0x134));
  }
  return;
}


