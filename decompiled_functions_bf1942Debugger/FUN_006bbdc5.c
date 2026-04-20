/*
 * Program: BF1942_r.exe
 * Function: FUN_006bbdc5
 * Entry: 006bbdc5
 * Naming: address-based
 */


void FUN_006bbdc5(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int in_ECX;
  undefined4 *puVar3;
  undefined1 local_8 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)*puVar1;
  }
  while (puVar3 != puVar1) {
    if (puVar3[2] == *param_1) {
      puVar2 = (undefined4 *)*puVar3;
      FUN_006bba0a(local_8,puVar3);
      puVar3 = puVar2;
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  return;
}


