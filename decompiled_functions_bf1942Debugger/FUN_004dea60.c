/*
 * Program: BF1942_r.exe
 * Function: FUN_004dea60
 * Entry: 004dea60
 * Naming: address-based
 */


void FUN_004dea60(void)

{
  undefined4 *puVar1;
  int in_ECX;
  undefined4 uVar2;
  undefined1 local_4 [4];
  
  puVar1 = *(undefined4 **)(in_ECX + 4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *puVar1;
  }
  FUN_004dd01d(local_4,uVar2,puVar1);
  return;
}


