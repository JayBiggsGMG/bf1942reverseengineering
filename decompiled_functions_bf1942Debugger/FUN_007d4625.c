/*
 * Program: BF1942_r.exe
 * Function: FUN_007d4625
 * Entry: 007d4625
 * Naming: address-based
 */


undefined4 * FUN_007d4625(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined1 local_c [12];
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    puVar1 = (undefined4 *)FUN_0081316c(local_c);
    puVar2 = (undefined4 *)(in_ECX + 0xa4);
    *puVar2 = *puVar1;
    *(undefined4 *)(in_ECX + 0xa8) = puVar1[1];
    *(undefined4 *)(in_ECX + 0xac) = puVar1[2];
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}


