/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004ab8b1
 * Entry: 00403b9d
 * Naming: address-based
 */


void thunk_FUN_004ab8b1(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int in_ECX;
  undefined4 *puVar4;
  undefined1 auStack_8 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)*puVar1;
  }
  while (puVar4 != puVar1) {
    cVar3 = thunk_FUN_004aa7d0(puVar4 + 2,param_1);
    if (cVar3 == '\0') {
      puVar4 = (undefined4 *)*puVar4;
    }
    else {
      puVar2 = (undefined4 *)*puVar4;
      thunk_FUN_004ab872(auStack_8,puVar4);
      puVar4 = puVar2;
    }
  }
  return;
}


