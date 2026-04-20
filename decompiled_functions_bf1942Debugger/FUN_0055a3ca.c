/*
 * Program: BF1942_r.exe
 * Function: FUN_0055a3ca
 * Entry: 0055a3ca
 * Naming: address-based
 */


float * FUN_0055a3ca(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    *(float *)(in_ECX + 0xa4) = 1.0 / *(float *)(iVar1 + 0x244);
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar2);
    FUN_005cc6d7(uVar2);
  }
  return (float *)0x0;
}


