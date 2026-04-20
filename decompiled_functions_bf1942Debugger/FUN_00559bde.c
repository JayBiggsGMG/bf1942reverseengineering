/*
 * Program: BF1942_r.exe
 * Function: FUN_00559bde
 * Entry: 00559bde
 * Naming: address-based
 */


float * FUN_00559bde(void)

{
  int iVar1;
  int in_ECX;
  undefined4 uVar2;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    *(float *)(in_ECX + 0xa4) = *(float *)(iVar1 + 0x24c) * 30.0;
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar2 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar2);
    FUN_005cc4c3(uVar2);
  }
  return (float *)0x0;
}


