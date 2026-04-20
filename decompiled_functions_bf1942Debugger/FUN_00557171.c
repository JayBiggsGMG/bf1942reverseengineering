/*
 * Program: BF1942_r.exe
 * Function: FUN_00557171
 * Entry: 00557171
 * Naming: address-based
 */


float * FUN_00557171(void)

{
  int iVar1;
  int in_ECX;
  float10 fVar2;
  undefined4 uVar3;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar1 = FUN_0057b9dd();
    fVar2 = (float10)(**(code **)(*(int *)(iVar1 + 0x200) + 0x18))();
    *(float *)(in_ECX + 0xa4) = (float)fVar2;
    return (float *)(in_ECX + 0xa4);
  }
  if (*(int *)(in_ECX + 0x1c) == 1) {
    uVar3 = **(undefined4 **)(in_ECX + 0x20);
    *(undefined1 *)(in_ECX + 0xa0) = 0;
    FUN_0057b9dd(uVar3);
    FUN_005cbb2d(uVar3);
  }
  return (float *)0x0;
}


