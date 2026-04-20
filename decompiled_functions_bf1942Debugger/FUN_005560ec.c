/*
 * Program: BF1942_r.exe
 * Function: FUN_005560ec
 * Entry: 005560ec
 * Naming: address-based
 */


float * FUN_005560ec(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_ECX;
  float *pfVar3;
  float10 fVar4;
  
  if (*(int *)(in_ECX + 0x1c) == 0) {
    *(undefined1 *)(in_ECX + 0xa0) = 1;
    iVar2 = FUN_0057b9dd();
    pfVar3 = (float *)(in_ECX + 0xa4);
    fVar4 = (float10)(**(code **)(*(int *)(iVar2 + 0x200) + 0x10c))();
    *pfVar3 = (float)fVar4;
  }
  else {
    if (*(int *)(in_ECX + 0x1c) == 1) {
      uVar1 = **(undefined4 **)(in_ECX + 0x20);
      *(undefined1 *)(in_ECX + 0xa0) = 0;
      iVar2 = FUN_0057b9dd();
      (**(code **)(*(int *)(iVar2 + 0x200) + 0x108))(uVar1);
    }
    pfVar3 = (float *)0x0;
  }
  return pfVar3;
}


